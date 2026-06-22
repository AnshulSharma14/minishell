#include<iostream>
#include<string>
#include<sstream>
#include<vector>
#include<unistd.h>
#include<sys/wait.h>

bool readInput(std::string &line){
   return bool(std::getline(std::cin,line));
}

std::vector<std::string> tokenize(const std::string &command)
{
 std::string word;
 std::istringstream stream(command);
 std::vector<std::string>tokens;
 while(stream>>word)
 {
  tokens.push_back(word);
 }
 return tokens;
}

void execute(std::vector<std::string> &tokens)
{
 std::vector<char*> args;
 for(size_t i=0;i<tokens.size();i++)
    args.push_back(const_cast<char*>(tokens[i].c_str()));
 args.push_back(nullptr);
 pid_t pid;
 pid=fork();
 if(pid==0)
 {
    execvp(args[0], args.data());
    std::cerr << "command not found: " << tokens[0] << "\n";
    exit(1);
 }
 else if(pid==-1)
 {
   std::cerr<<"error";
 }
 else
 {
   waitpid(pid,nullptr,0);
 }
}
int main()
{
  std::string line;
  while(true){
    std::cout<<"mysh> "<<std::flush;
    if(!readInput(line))
	{
	 std::cerr<<"exiting \n";
	 return 0;
        }
    if(line=="exit")
	{
	 return 0;
	}
  auto token=tokenize(line);
  execute(token);
    }
}

