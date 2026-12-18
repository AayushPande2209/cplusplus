#include "StandardIncludes.h"
#include "Engine.h"

int main()
{
    try
    {
        Engine engine;
        engine.play();
    }
    catch (const exception& e)
    {
        cout << "A gameplay error occurred: " << e.what() << endl;
    }

    return 0;
}
