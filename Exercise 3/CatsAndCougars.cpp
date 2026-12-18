#include "CatsAndCougars.h"

CatsAndCougars::CatsAndCougars()
{
    reset();
}

int CatsAndCougars::getCats()
{
	return cats;
}

int CatsAndCougars::getCougars()
{
    return cougars;
}

void CatsAndCougars::count(string lword, string rword)
{
    reset();
    for (size_t i = 0; i < lword.length() && i < rword.length(); ++i)
    {
        if (lword[i] == rword[i])
        {
            ++cats;
        }
        else if (lword.find(rword[i]) != string::npos)
        {
            ++cougars;
        }
    }
}

void CatsAndCougars::reset()
{
    cats = 0;
    cougars = 0;
}
