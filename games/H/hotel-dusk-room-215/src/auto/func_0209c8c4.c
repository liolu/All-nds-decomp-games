#include "m2c.h"

M2C_UNK func_0209c930();                            /* extern */
extern u8 data_020fad78;

void func_0209c8c4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xB8) = arg1;
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, u8 *, 0x94)  = (u8) data_020fad78;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    func_0209c930();
}
