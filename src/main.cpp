#include<iostream>
#include<string>
bool readInput(std::string &line){
   return bool(std::getline(std::cin,line));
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
    }
}

