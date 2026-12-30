#include "m2c.h"

M2C_UNK func_0209c938();                            /* extern */
extern u8 data_020fb56c;

void func_0209c8cc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xB8) = arg1;
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, u8 *, 0x94)  = (u8) data_020fb56c;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    func_0209c938();
}
