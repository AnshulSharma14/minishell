#include<iostream>
#include<string>
#include<sstream>
#include<vector>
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
  for(auto words:token)
  std::cout<<words<<std::endl;
    }
}

