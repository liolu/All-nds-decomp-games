#include "m2c.h"

s32 ObjSet(s32, s32, s32, s32);

void Scenario70_ConfigureUnits22And33(void) {
    ObjSet(0x16, 0x1D, 0xF, 0);
    ObjSet(0x16, 0x1E, 0, 0);
    ObjSet(0x21, 0x1D, 0x13, 0);
    ObjSet(0x21, 0x1E, 0, 0);
}
