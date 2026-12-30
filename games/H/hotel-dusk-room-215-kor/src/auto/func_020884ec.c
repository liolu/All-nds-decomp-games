#include "m2c.h"

M2C_UNK func_02004fa8();                            /* extern */
s32 func_02008514(); /* extern */
extern M2C_UNK data_020fdc58;

void func_020884ec(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0xD4) = 1;
    if (M2C_FIELD(arg0, s32 *, 0xD0) != 0) {
        func_02004fa8();
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xD0) = func_02008514(&data_020fdc58, arg1, 0, 1);
}
