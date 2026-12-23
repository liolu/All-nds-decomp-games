#include "engine.h"
#include "m2c.h"

s32 func_0202c5f4(void *);
s32 func_0202cb14(void *);
void func_0202cb38(M2C_UNK, M2C_UNK);

s32 func_0202cc50(s32 arg0, s32 arg1) {
    s32 temp_r4;
    u8 temp_r2;

    temp_r2 = M2C_FIELD(arg1, u8 *, 0xD);
    temp_r4 = M2C_FIELD(arg1, s32 *, 8);
    if (temp_r2 == 2) {
        func_0202cb38(arg0, arg1);
        return temp_r4;
    }
    if (temp_r2 == 1) {
        if (func_0202cb14((void *) arg1) == 1) {
            func_0202cb38(arg0, arg1);
        } else {
            M2C_FIELD(arg1, s8 *, 0xC)  = 0;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - func_0202c5f4((void *) arg1));
            if (M2C_FIELD(arg1, s32 *, 4) == 0) {
                M2C_FIELD(arg1, u8 *, 0xD)   = 0U;
                M2C_FIELD(arg1, s32 *, 0x14) = 0;
            }
        }
        return temp_r4;
    }
    return -1;
}
