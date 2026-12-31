#include "m2c.h"

s32 func_0205a89c();
s32 func_02060668(s32 arg0, s32 arg1) {
    if ((((struct { u8 p[0x654]; s32 v[1]; } *) (arg0))->v[arg1] != 0) && (func_0205a89c(arg0) != 0) && (arg1 == M2C_FIELD(M2C_FIELD((arg0 + (arg1 * 4)), void **, 0x654), s32 *, 0x410))) {
        return 1;
    }
    return 0;
}
