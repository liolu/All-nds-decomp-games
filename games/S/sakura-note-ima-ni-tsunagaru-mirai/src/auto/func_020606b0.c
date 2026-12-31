#include "m2c.h"

s32 func_02060668();
void func_020606b0(s32 arg0, s32 arg1) {
    if (func_02060668(arg0, arg1) == 0) {
        ((struct { u8 p[0x654]; s32 v[1]; } *) (arg0))->v[arg1] = 0;
        return;
    }
    M2C_FIELD(*M2C_FIELD((arg0 + (arg1 * 4)), void ***, 0x654), M2C_UNK (**)(), 0x44)(M2C_FIELD((arg0 + (arg1 * 4)), void ***, 0x654));
    ((struct { u8 p[0x654]; s32 v[1]; } *) (arg0))->v[arg1] = 0;
}
