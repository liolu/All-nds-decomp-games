/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020b01d8();                 /* extern */
M2C_UNK func_020b785c();                 /* extern */
M2C_UNK func_ov094_02221618(); /* extern */
extern M2C_UNK data_ov094_02225f60;
extern M2C_UNK data_ov094_02225f6c;

void func_ov094_02224d60(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 arg8) {
    s32 spC[3];
    s32 sp0[3];

    func_02001c54(arg0 + 0x58);
    M2C_FIELD(arg0, s32 *, 0x70) = arg2;
    func_02001c54(arg0 + 0x64, arg3);
    M2C_FIELD(arg0, s32 *, 0x74) = arg4;
    func_020b01d8(arg0 + 0x40, arg5);
    func_020b01d8(arg0 + 0x48, arg6);
    func_020b785c(arg0 + 0x2C, arg7);
    M2C_FIELD(arg0, s8 *, 0x7C) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D) = 0;
    M2C_FIELD(arg0, u8 *, 0x7E) = (u8) arg8;
    func_020a3818(sp0, &data_ov094_02225f6c);
    func_020a3818(spC, &data_ov094_02225f60);
    func_ov094_02221618(arg0 + 0x50, spC, sp0);
}
