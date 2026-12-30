/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 language;
    u8 favoriteColor;
    u8 birthMonth;
    u8 birthDay;
    u16 nickName[10];
    u16 nickNameLength;
    u16 comment[26];
    u16 commentLength;
} OwnerInfo;

typedef struct {
    u32 unk_00_0 : 7;
    u32 flag : 1;
    u32 unk_00_8 : 24;
    u32 mapX : 12;
    u32 mapY : 12;
    u32 mode : 5;
    u32 unk_04_29 : 3;
    u32 nameLen : 4;
    u32 color : 6;
    u32 mapZ : 12;
    u32 unk_08_22 : 10;
    u16 name[10];
    u8 unk_20[0x50];
} Beacon;

typedef struct {
    u16 gameInfo[sizeof(Beacon) / 2];
    u8 unk_070[0x1AC - 0x70];
    u8 bss[20][0xC0];
} TrsWork;

typedef struct {
    u8 unk_00[8];
    u32 unk_08_0 : 11;
    u32 x : 12;
    u32 unk_08_23 : 9;
    u32 z : 12;
    u32 y : 12;
    u32 unk_0C_24 : 8;
    u8 unk_10[0x28];
    s16 unk_38;
} BeaconSrc;

extern TrsWork data_ov003_020b5380;
extern BeaconSrc *data_ov000_02051548;

void WH_SetGgid(u32);
void MIi_CpuClear16(u16, void *, u32);
void OS_GetOwnerInfo(OwnerInfo *);
s32 Kuni_CountFacilities(s32);
void WH_SetUserGameInfo(void *, u32);

void MakeDataForParentBeacon(void) {
    OwnerInfo info;
    s32 i;
    s32 mode;
    Beacon *b;

    WH_SetGgid(0x8000FC);
    MIi_CpuClear16(0, data_ov003_020b5380.gameInfo, sizeof(Beacon));
    b = (Beacon *) data_ov003_020b5380.gameInfo;
    OS_GetOwnerInfo(&info);
    b->color   = info.favoriteColor;
    b->nameLen = info.nickNameLength;
    b->flag    = 0;
    for (i = 0; i < 10; i++) {
        b->name[i] = info.nickName[i];
    }
    b->mapX = data_ov000_02051548->x;
    b->mapZ = data_ov000_02051548->z;
    b->mapY = data_ov000_02051548->y;
    mode    = Kuni_CountFacilities(0);
    if (data_ov000_02051548->unk_38 == 0x18) {
        mode = 8;
    }
    b->mode = mode;
    WH_SetUserGameInfo(data_ov003_020b5380.gameInfo, sizeof(Beacon));
}
