/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203eb90();                                /* extern */
M2C_UNK func_0203ebf8();                         /* extern */
M2C_UNK func_020453a4();                         /* extern */
M2C_UNK func_020453b0();                         /* extern */
M2C_UNK func_02045818();                         /* extern */
extern void *data_020d0c64;

s32 func_02058ffc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    void *temp_r4;

    temp_r4                      = data_020d0c64;
    sp0                          = arg3;
    M2C_FIELD(temp_r4, s32 *, 8) = func_0203eb90();
    func_020453a4((u16) M2C_FIELD(data_020d0c64, s32 *, 8));
    func_02045818(arg0);
    func_020453b0((u16) M2C_FIELD(data_020d0c64, s32 *, 8));
    func_0203ebf8((u16) M2C_FIELD(data_020d0c64, s32 *, 8));
    M2C_FIELD(data_020d0c64, s32 *, 4)    = arg0;
    M2C_FIELD(data_020d0c64, s32 *, 0xC)  = arg1;
    M2C_FIELD(data_020d0c64, s32 *, 0x10) = arg2;
    M2C_FIELD(data_020d0c64, s32 *, 0x14) = sp0;
    return 1;
}
