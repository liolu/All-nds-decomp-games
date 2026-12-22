#include "m2c.h"

M2C_UNK func_0206d398();                            /* extern */
extern s32 data_0209b148;

void func_02051d5c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x1A0) == 0xFFFF) {
        return;
    }
    if (data_0209b148 != 0) {
        func_0206d398();
    }
    M2C_FIELD(arg0, u16 *, 0x1A0) = 0xFFFFU;
}
