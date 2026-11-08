#include <iostream>
#include <string>

// Diagnostic stubs: print the function name without performing any operations.

extern "C" void Debug(bool Enable)
{
    std::cout << "Debug" << std::endl;
}

extern "C" void Set_Paths(std::string Resources)
{
    std::cout << "Set_Paths" << std::endl;
}

extern "C" std::string Scan(std::string Name, std::string Path)
{
    std::cout << "Scan" << std::endl;
    return {};
}

extern "C" bool Open(std::string Name, std::string File, std::string Mode)
{
    std::cout << "Open" << std::endl;
    return {};
}

extern "C" void Close(std::string Name)
{
    std::cout << "Close" << std::endl;
}

extern "C" std::string Read(std::string Name)
{
    std::cout << "Read" << std::endl;
    return {};
}

extern "C" bool Write(std::string Name, std::string Value)
{
    std::cout << "Write" << std::endl;
    return {};
}

extern "C" std::string Read_All(std::string File)
{
    std::cout << "Read_All" << std::endl;
    return {};
}

extern "C" bool Write_All(std::string File, std::string Value)
{
    std::cout << "Write_All" << std::endl;
    return {};
}

extern "C" std::string Join(std::string Left, std::string Right)
{
    std::cout << "Join" << std::endl;
    return {};
}

extern "C" std::string Parent(std::string Path)
{
    std::cout << "Parent" << std::endl;
    return {};
}

extern "C" std::string Relative(std::string Base, std::string Path)
{
    std::cout << "Relative" << std::endl;
    return {};
}

extern "C" std::string Add_Extension(std::string Name, std::string Extension)
{
    std::cout << "Add_Extension" << std::endl;
    return {};
}

extern "C" bool Is_Directory(std::string Path)
{
    std::cout << "Is_Directory" << std::endl;
    return {};
}

extern "C" bool Create_Directory(std::string Path)
{
    std::cout << "Create_Directory" << std::endl;
    return {};
}

extern "C" bool Create_Game_Project(std::string Name)
{
    std::cout << "Create_Game_Project" << std::endl;
    return {};
}

extern "C" bool Append_Line(std::string File, std::string Value)
{
    std::cout << "Append_Line" << std::endl;
    return {};
}
