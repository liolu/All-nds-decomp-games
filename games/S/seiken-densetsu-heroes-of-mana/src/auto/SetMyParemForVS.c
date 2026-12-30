/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 favoriteColor;
    u8 birthMonth;
    u8 birthDay;
    u8 pad;
    u16 nickName[10];
    u16 nickNameLength;
    u8 rest[0x50 - 0x1a];
} OwnerInfo;

extern u8 gVsSettings[];
extern u8 data_ov003_020b11dc[], gVsPlayerBirthMonth[], data_ov003_020b11d7[], data_ov003_020b11d8[], data_ov003_020b11d9[];
extern u8 data_ov003_020b11d4[], data_ov003_020b11d5[];

void MIi_CpuClear16(s32, void *, s32);
void OS_GetOwnerInfo(OwnerInfo *);
void MIi_CpuCopy16(void *, void *, s32);
s32 Kuni_CountFacilities(s32);
u8 *GetCanSelMapInVS(void);
void OS_FreeToHeap(u32, s32, void *);
u8 GetCanSelMapNoVS(s32, s32);

void SetMyParemForVS(void) {
    OwnerInfo owner;
    s32 i;
    s32 anyMap;
    s32 facilityCount;
    u8 v;
    u8 *maps;
    BattleState *battle;
    u8 *settings;

    MIi_CpuClear16(0, gVsSettings, 0x48);
    OS_GetOwnerInfo(&owner);
    MIi_CpuCopy16(owner.nickName, data_ov003_020b11dc + (gBattle->isChild << 5), owner.nickNameLength * 2);
    gVsPlayerBirthMonth[gBattle->isChild << 5] = owner.birthMonth;
    data_ov003_020b11d7[gBattle->isChild << 5] = gBattle->winCount;
    data_ov003_020b11d8[gBattle->isChild << 5] = gBattle->loseCount;
    data_ov003_020b11d9[gBattle->isChild << 5] = gBattle->drawCount;
    facilityCount                              = Kuni_CountFacilities(0);
    if (gBattle->scenarioNo == 0x18) {
        facilityCount = 8;
    }
    data_ov003_020b11d4[gBattle->isChild << 5] = (u8) facilityCount;
    data_ov003_020b11d5[gBattle->isChild << 5] = (u8) facilityCount;
    if (gBattle->isChild == 0) {
        maps = GetCanSelMapInVS();
        if (maps != NULL) {
            anyMap   = 0;
            settings = gVsSettings;
            for (i = 0; i < 5; i++) {
                settings[3] = maps[i];
                if (maps[i] != 0) {
                    anyMap = 1;
                }
                settings++;
            }
            if (maps != NULL) {
                OS_FreeToHeap(0, -1, maps);
            }
            if (anyMap == 0) {
                gVsSettings[3] |= 2;
            }
        } else {
            settings = gVsSettings;
            for (i = 0; i < 5; i++) {
                settings[3] = 0;
                settings++;
            }
            gVsSettings[3] = 1;
        }
        gVsSettings[0] = GetCanSelMapNoVS(0, 1);
    }
}
