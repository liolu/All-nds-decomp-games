#include "m2c.h"

s32 MIi_CpuClear16(s32, void *, s32);

s32 MIi_CpuCopy16(s32, void *, u16);

s32 MIi_CpuClearFast(s32, void *, s32);

s32 MBi_ReadIconInfo(s32, void *, s32);

s32 mystrlen(s32);

void MBi_MakeGameInfo(void *gameInfo, void *registry, s32 volatileInfo) {
    s32 paletteFailed;
    s32 charFailed;

    MIi_CpuClear16(0, gameInfo, 0x4C0);
    M2C_FIELD(gameInfo, s8 *, 0x4B2) = 0;
    if (MBi_ReadIconInfo(M2C_FIELD(registry, s32 *, 0xC), gameInfo, 1) == 0) {
        charFailed = 1;
    } else {
        charFailed = 0;
    }
    if (MBi_ReadIconInfo(M2C_FIELD(registry, s32 *, 0x10), gameInfo, 0) == 0) {
        paletteFailed = 1;
    } else {
        paletteFailed = 0;
    }
    if ((charFailed | paletteFailed) != 0) {
        M2C_FIELD(gameInfo, s8 *, 0x4B2) = 1;
        MIi_CpuClearFast(0, gameInfo, 0x220);
    }
    M2C_FIELD(gameInfo, s32 *, 0x4B8) = M2C_FIELD(registry, s32 *, 0x14);
    if (volatileInfo != 0) {
        MIi_CpuCopy16(volatileInfo, gameInfo + 0x220, 0x16U);
    }
    M2C_FIELD(gameInfo, u8 *, 0x236) = (u8) M2C_FIELD(registry, u8 *, 0x18);
    MIi_CpuCopy16(M2C_FIELD(registry, s32 *, 4), gameInfo + 0x238, (u16) (mystrlen(M2C_FIELD(registry, s32 *, 4)) * 2));
    MIi_CpuCopy16(M2C_FIELD(registry, s32 *, 8), gameInfo + 0x298, 0xC0U);
    M2C_FIELD(gameInfo, s8 *, 0x358)  = 1;
    M2C_FIELD(gameInfo, s16 *, 0x35A) = 1;
    M2C_FIELD(gameInfo, s16 *, 0x4B0) = 1;
}
