#include "m2c.h"

s32 stricmp();

void MSL_StricmpThunk(void) {
    stricmp();
}
