#include "m2c.h"

M2C_UNK func_02004fd0();                            /* extern */
s32 func_0200853c(); /* extern */
extern M2C_UNK data_020fd818;

void func_020877cc(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0xD4) = 1;
    if (M2C_FIELD(arg0, s32 *, 0xD0) != 0) {
        func_02004fd0();
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xD0) = func_0200853c(&data_020fd818, arg1, 0, 1);
}
