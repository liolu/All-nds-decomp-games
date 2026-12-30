#include "m2c.h"

M2C_UNK func_0209e3dc();                            /* extern */
extern u8 data_020fadd4;

void func_0209e370(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xB8) = arg1;
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, u8 *, 0x94)  = (u8) data_020fadd4;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    func_0209e3dc();
}
