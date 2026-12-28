// NL Recomp - language of the menu and window texts (see nl_lang.cpp)
#pragma once

enum class NLLang { German = 0, English, French, Spanish };
void nl_set_lang(NLLang l);
const char* nl_tr(const char* german);   // valid for the whole run of the program
