#include "game_state.h"
#include "m2c.h"
#include "ov120_state.h"
typedef struct {
    u32 used : 1;
    u32 unk_0_1 : 31;
} RecordUsedBit;
extern FreeBattleState sFreeBattleState;
extern s32 FreeBattle_IsMapUnlocked(s32);
extern void SetMissonFlag(s32, s32);
extern void FreeBattle_BuildRecordList(void);
extern void FreeBattle_ComputeCurrentRank(s32);
extern void FreeBattle_EnterScreenMode(void);
void FreeBattle_InitMenuState(void) {
    s32 i;
    sFreeBattleState.unk_EF0_16     = 0;
    sFreeBattleState.unk_EF0_17     = 1;
    sFreeBattleState.unk_EF0_18     = 1;
    sFreeBattleState.unk_EEC_0      = 1;
    sFreeBattleState.unk_EF0_21     = 0;
    sFreeBattleState.unk_2C_25      = 0;
    sFreeBattleState.unk_D6_0       = 0;
    sFreeBattleState.unk_28         = 0;
    sFreeBattleState.detailRecord   = -1;
    sFreeBattleState.selectedRecord = -1;
    sFreeBattleState.previewLoaded  = 0;
    sFreeBattleState.scrollFlags    = (sFreeBattleState.scrollFlags & ~0xff) | 0x23;
    sFreeBattleState.detailButton   = 0x23;
    sFreeBattleState.unk_24_1       = 0x23;
    sFreeBattleState.pressedButton  = 0x23;
    sFreeBattleState.unk_2C_16      = 0x23;
    sFreeBattleState.unk_2C_24      = 0;
    sFreeBattleState.unk_EF0_23     = 0;
    sFreeBattleState.unk_EF0_8      = 0x23;
    {
        u8 mapId;
        for (i = 0x32; i <= 0x5c; i++) {
            SetMissonFlag(i, FreeBattle_IsMapUnlocked(i));
            mapId                                         = i;
            gGameData->save->unk_0[i - 0x32 + 0x32].mapId = mapId;
        }
    }
    if (sFreeBattleState.unk_EF0_24) {
        sFreeBattleState.detailRecord   = 0;
        sFreeBattleState.selectedRecord = 0;
        sFreeBattleState.unk_EF0_16     = 1;
        sFreeBattleState.unk_EEC_0      = 0x80;
        FreeBattle_EnterScreenMode();
        return;
    }
    FreeBattle_BuildRecordList();
    if (sFreeBattleState.unk_EF0_22) {
        FreeBattle_ComputeCurrentRank(((FreeBattleRecordResult *) sFreeBattleState.rankEntry)->mapId);
        sFreeBattleState.detailRecord   = 0;
        sFreeBattleState.selectedRecord = 0;
        sFreeBattleState.unk_EF0_16     = 1;
        sFreeBattleState.unk_EEC_0      = 8;
        FreeBattle_EnterScreenMode();
        return;
    }
    FreeBattle_EnterScreenMode();
    if (((RecordUsedBit *) (sFreeBattleState.records + sFreeBattleState.unk_28 * 0x14))->used) {
        sFreeBattleState.unk_2C_27 = 1;
    }
}
