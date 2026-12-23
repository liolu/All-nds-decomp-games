/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207d09c();                      /* extern */
s32 func_ov010_020e318c();                  /* extern */
extern M2C_UNK data_020b93c0;
extern void *data_020cbdb4;

void func_0207ce5c(void *arg0, s32 arg1, s32 arg2, u8 arg3) {
    s32 var_r0;

    M2C_FIELD(arg0, s32 *, 8)   = arg2;
    M2C_FIELD(arg0, s32 *, 4)   = 0x80008;
    M2C_FIELD(arg0, s8 *, 0xC)  = 0;
    M2C_FIELD(arg0, s8 *, 0xD)  = 0;
    M2C_FIELD(arg0, u8 *, 0x12) = arg3;
    if (M2C_FIELD(arg0, u8 *, 0x12) != 0) {
        var_r0 = M2C_FIELD(&data_020b93c0, s32 *, 0);
    } else {
        var_r0 = M2C_FIELD(&data_020b93c0, s32 *, 4);
    }
    M2C_FIELD(arg0, s16 *, 0x10) = (s16) var_r0;
    M2C_FIELD(arg0, s8 *, 0xF)   = 0;
    M2C_FIELD(arg0, s8 *, 0xE)   = 0;
    M2C_FIELD(arg0, s32 *, 0)    = func_ov010_020e318c(arg1, 0);
    func_0207d09c(arg0);
    data_020cbdb4 = arg0;
}
