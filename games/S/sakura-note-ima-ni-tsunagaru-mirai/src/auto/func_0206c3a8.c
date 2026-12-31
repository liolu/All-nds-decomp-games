#include "m2c.h"

s32 func_0206c530();
s32 func_02058024();
s32 func_0206c3a8(s32 arg0) {
    if (func_0206c530(arg0) != 0) {
        return M2C_FIELD(*M2C_FIELD(arg0, void ***, 0x3DC), s32 (**)(), 0x64)(M2C_FIELD(arg0, void ***, 0x3DC));
    }
    if (func_02058024(arg0) != 0) {
        return 1;
    }
    return 0;
}
