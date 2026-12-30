#include "m2c.h"

s32 MI_CpuCopy8(s32 *, void *, s32);
s32 DWCi_AC_GetApTypeFromIndex();
s32 DWCi_AC_PrefixToNetmask(u8);
s32 DWCi_AC_BytesToIpAddr(void *);
extern M2C_UNK data_ov123_020d5088;

void DWCi_AC_MakeSocketConfig(void *unused, void *work, void *config) {
    void *profile;

    MI_CpuCopy8(&data_ov123_020d5088, config, 0x58);
    M2C_FIELD(config, s32 *, 4) = M2C_FIELD(unused, s32 *, 0);
    M2C_FIELD(config, s32 *, 8) = M2C_FIELD(unused, s32 *, 4);
    if ((u32) M2C_FIELD(work, u8 *, 0xD0D) >= 6U) {
        return;
    }
    profile = work + (DWCi_AC_GetApTypeFromIndex() << 8);
    if (M2C_FIELD(profile, u8 *, 0xC0) != 0) {
        M2C_FIELD(config, s32 *, 0xC)  = 0;
        M2C_FIELD(config, s32 *, 0x10) = DWCi_AC_BytesToIpAddr(profile + 0xC0);
        M2C_FIELD(config, s32 *, 0x14) = DWCi_AC_PrefixToNetmask(M2C_FIELD(profile, u8 *, 0xD0));
        M2C_FIELD(config, s32 *, 0x18) = DWCi_AC_BytesToIpAddr(profile + 0xC4);
        M2C_FIELD(config, s32 *, 0x1C) = DWCi_AC_BytesToIpAddr(profile + 0xC8);
        M2C_FIELD(config, s32 *, 0x20) = DWCi_AC_BytesToIpAddr(profile + 0xCC);
        return;
    }
    M2C_FIELD(config, s32 *, 0xC)  = 1;
    M2C_FIELD(config, s32 *, 0x10) = 0;
    M2C_FIELD(config, s32 *, 0x14) = 0;
    M2C_FIELD(config, s32 *, 0x18) = 0;
    M2C_FIELD(config, s32 *, 0x1C) = 0;
    M2C_FIELD(config, s32 *, 0x20) = 0;
}
