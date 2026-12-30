#include "m2c.h"

M2C_UNK MI_CpuCopy8(M2C_UNK *, void *, M2C_UNK);    /* extern */
s32 DWCi_AC_GetApTypeFromIndex();                          /* extern */
s32 DWCi_AC_PrefixToNetmask(u8);                        /* extern */
s32 DWCi_AC_BytesToIpAddr(void *);                    /* extern */
extern M2C_UNK data_ov123_020d0918;

void DWCi_AC_MakeSocketConfig(void *arg0, void *arg1, void *arg2) {
    void *temp_r5;

    MI_CpuCopy8(&data_ov123_020d0918, arg2, 0x58);
    M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg2, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
    if ((u32) M2C_FIELD(arg1, u8 *, 0xD0D) >= 6U) {
        return;
    }
    temp_r5 = arg1 + (DWCi_AC_GetApTypeFromIndex() << 8);
    if (M2C_FIELD(temp_r5, u8 *, 0xC0) != 0) {
        M2C_FIELD(arg2, s32 *, 0xC)  = 0;
        M2C_FIELD(arg2, s32 *, 0x10) = DWCi_AC_BytesToIpAddr(temp_r5 + 0xC0);
        M2C_FIELD(arg2, s32 *, 0x14) = DWCi_AC_PrefixToNetmask(M2C_FIELD(temp_r5, u8 *, 0xD0));
        M2C_FIELD(arg2, s32 *, 0x18) = DWCi_AC_BytesToIpAddr(temp_r5 + 0xC4);
        M2C_FIELD(arg2, s32 *, 0x1C) = DWCi_AC_BytesToIpAddr(temp_r5 + 0xC8);
        M2C_FIELD(arg2, s32 *, 0x20) = DWCi_AC_BytesToIpAddr(temp_r5 + 0xCC);
        return;
    }
    M2C_FIELD(arg2, s32 *, 0xC)  = 1;
    M2C_FIELD(arg2, s32 *, 0x10) = 0;
    M2C_FIELD(arg2, s32 *, 0x14) = 0;
    M2C_FIELD(arg2, s32 *, 0x18) = 0;
    M2C_FIELD(arg2, s32 *, 0x1C) = 0;
    M2C_FIELD(arg2, s32 *, 0x20) = 0;
}
