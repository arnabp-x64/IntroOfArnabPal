#include "Menu.h"
#include <iostream>
#include "tprt.h"



// ANSI Escape Codes Global Consatant Variable
const std::string RESET = "\033[0m";
const std::string BOLD = "\033[1m";
const std::string AQUA = "\033[36m";
const std::string BRIGHT_GREEN = "\033[92m";
const std::string BRIGHT_BLUE = "\033[94m";
const std::string BRIGHT_PURPLE = "\033[95m";
const std::string BRIGHT_YELLOW = "\033[93m";
const std::string BRIGHT_WHITE = "\033[97m";
const std::string UNDERLINE = "\033[4m";

void Introduction() {

    std::string Intro =
        BOLD + BRIGHT_WHITE + "Hello, I am Arnab Pal. " + RESET +
        "I am a " + BRIGHT_BLUE + "developer " + RESET + "and " + BRIGHT_PURPLE + "digital creator " + RESET + "who operates at the intersection of " + AQUA + "logic" + RESET + ", " + BRIGHT_YELLOW + "security" + RESET + ", and " + BRIGHT_GREEN + "performance" + RESET + ". "
        "I don't just write scripts or build applications; I engineer lightweight, high-impact solutions designed to tackle real-world problems. "
        "From developing robust, cross-platform utility tools to diving deep into system optimization and cybersecurity frameworks, my work is driven by a simple philosophy: " +
        BOLD + BRIGHT_GREEN + "write clean code, maximize efficiency, and never compromise on security. " + RESET +
        "True innovation isn’t just about making a program work—it’s about making it " + BRIGHT_YELLOW + "bulletproof " + RESET + "and " + AQUA + "future-proof" + RESET + ". "
        "Whether I am " + BRIGHT_BLUE + "optimizing data streams" + RESET + ", building desktop applications from scratch, or configuring complex network environments, I approach every project with a tactical mindset and a relentless focus on quality. "
        "Beyond the terminal, I am a creator focused on building tools and content that resonate with a modern tech-driven community. "
        "I operate with discipline, thrive on solving high-stakes challenges, and am constantly pushing the boundaries of what I can build. " +
        BOLD + AQUA + "If you are looking for a dedicated developer ready to engineer the next generation of powerful, secure technology—let’s connect." + RESET;
   
    
    tprt(Intro, 5);
}




void Projects() {


    std::string Projects = BOLD + BRIGHT_WHITE +UNDERLINE+"HERE ARE SOME OF MY PROJECTS"+RESET+"\n\n"+
        BOLD + BRIGHT_PURPLE+"NO 1 "+RESET+BRIGHT_BLUE+"Password_Generator: "+RESET+"a simple "+BRIGHT_PURPLE+"C++"+RESET+" based program that makes "+BRIGHT_YELLOW+"ROBUST PASSWORDS"+RESET+"\n"+
        BOLD + BRIGHT_PURPLE + "NO 2 " + RESET + BRIGHT_BLUE + "Password_Strength_Tester: " + RESET + "a simple " + BRIGHT_PURPLE + "C++" + RESET + " based program that check" + BRIGHT_YELLOW + " Password Strength" + RESET + "\n"+
        BOLD + BRIGHT_PURPLE + "NO 3 " + RESET + BRIGHT_BLUE + "KyzenAI: " + RESET + "a simple " + BRIGHT_PURPLE + "C++" + RESET + " based AI Chatbot " + BRIGHT_YELLOW + "(UNDER DEVELOPEMENT)" + RESET + "\n\n";

    tprt(Projects, 5);

}


void Skills() {
    std::string Skills = BOLD + BRIGHT_WHITE + UNDERLINE + "HERE ARE SOME OF MY SKILLS" + RESET + "\n\n" +
        BOLD + BRIGHT_PURPLE + "Programming Languages: " + RESET + BRIGHT_BLUE + "C++, Python, HTML/CSS" + RESET + "\n" +
        BOLD + BRIGHT_PURPLE + "Tools & Technologies: " + RESET + BRIGHT_BLUE + "Git, Linux" + RESET + "\n" +
        BOLD + BRIGHT_PURPLE + "Areas of Expertise: " + RESET + BRIGHT_BLUE + "System Optimization, Cybersecurity, Cross-Platform Development" + RESET + "\n";


    tprt(Skills, 5);
}