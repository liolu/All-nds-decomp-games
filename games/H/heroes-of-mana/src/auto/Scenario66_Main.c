#include "game_state.h"
#include "m2c.h"

void OS_SleepThread(s32);
void ReleaseRetryData(void);
void InitializeOtherKuniAndUnit(void);
void InitializeKuniAndUnit(void);
void SG_setParty(void);
void Routine_FadeOutAll(void);
void StockDataForRetry(void);
void EventDurringTitle(s32);
void Routine_KyotenChange(s32);
void ObjSet_allclear(void);
void Scenario66_SetupBattle(void);
void InitializeSiteOfAreaMap(void);
void PutAreaMapUP_LCD(void);
void MTG_BGM_FadeOutAndChange(s32);
void SetUpCarisumaSally(void);
void Routine_SetEvPosMode(s32);
void SelectCarisumaChar(void);
void Routine_SetEvPos(s32);
void WaitSyncCounter(s32);
void ObjSet(s32, s32, s32, s32);
void MTG_CarisumaPosArrange(void *, void *);
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
void Routine_FadeInAll(void);
void KuniNameSet(s32, s32);
void MTG_BattleStart(s32, s32);
s32 GetUnitStatus(s32);
s32 CheckAllDeathStatusRect(s32, s32);
void SetUpSallyForCharNo(s32, s32);
void Scenario66_ResetHeroEquipment(void);
void MTG_StartEvent(void);
void MTG_BecomeDarkScreen(void);
void Routine_MessageRect(s32, s32, s32, s32);
void MessagePutAndWait(s32);
void MTG_ReturnDarkScreen(void);
void PutBtlResultForFreeWithoutSave(void);
void MTG_FreeBattleEnd1(void);
void MTG_FreeBattleEnd2(s32);
void EndScriptRoutine(void);

typedef struct {
    s32 w[7];
} Copy7;
extern Copy7 gScenario66PartyXTable;
extern Copy7 gScenario66PartyZTable;

void Scenario66_Main(void) {
    Copy7 partyX;
    Copy7 partyZ;

    partyX = gScenario66PartyXTable;
    partyZ = gScenario66PartyZTable;
    for (;;) {
        switch (gBattle->step) {
            default:
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                if (gBattle->flag_D0_5 != 0) {
                    InitializeKuniAndUnit();
                    gBattle->storyProgress = 0x1A;
                    SG_setParty();
                }
                Routine_FadeOutAll();
                StockDataForRetry();
                EventDurringTitle(0x19C8);
            case 0x19C8:
                Routine_KyotenChange(0x11);
                ObjSet_allclear();
                InitializeOtherKuniAndUnit();
                Scenario66_SetupBattle();
                InitializeSiteOfAreaMap();
                PutAreaMapUP_LCD();
                MTG_BGM_FadeOutAndChange(0x28);
                ObjSet_allclear();
                SetUpCarisumaSally();
                gBattle->mode_D0_13 = 3;
                SetUpSallyForCharNo(6, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                WaitSyncCounter(0xA);
                ObjSet(0, 5, 0, 0);
                MTG_CarisumaPosArrange(&partyX, &partyZ);
                WaitSyncCounter(0xA);
                CameraMoveAndWait(1, 0, 0x24, 8, 0x3E8, 0x1C2, 0xBE);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x2F);
                KuniNameSet(0, 1);
                KuniNameSet(1, 3);
                MTG_BattleStart(0x44, 0x2E);
                EventDurringTitle(0x19C9);
            case 0x19C9:
                if (GetUnitStatus(0xB) == 0) {
                    gBattle->step = 0x1A24;
                    continue;
                }
                if (CheckAllDeathStatusRect(0, 0xA) != 0) {
                    gBattle->step = 0x1A26;
                    continue;
                }
                if (CheckAllDeathStatusRect(0xF0A, 0xF11) != 0) {
                    gBattle->step = 0x1A2A;
                    continue;
                }
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x19C9;
                continue;
            case 0x1A24:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xB, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MTG_BecomeDarkScreen();
                MTG_BGM_FadeOutAndChange(6);
                Routine_MessageRect(2, 9, 0x1C, 0xA);
                MessagePutAndWait(0x138A);
                WaitSyncCounter(0x3C);
                MTG_ReturnDarkScreen();
                EventDurringTitle(0x1A25);
            case 0x1A25:
                EventDurringTitle(0x19C8);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x1A26);
            case 0x1A26:
                MTG_StartEvent();
                MTG_BecomeDarkScreen();
                MTG_BGM_FadeOutAndChange(6);
                Routine_MessageRect(2, 9, 0x1C, 0xA);
                MessagePutAndWait(0x1389);
                WaitSyncCounter(0x3C);
                MTG_ReturnDarkScreen();
                EventDurringTitle(0x1A27);
            case 0x1A27:
                EventDurringTitle(0x19C8);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x1A2A);
            case 0x1A2A:
                Scenario66_ResetHeroEquipment();
                EventDurringTitle(0x19C8);
                MTG_FreeBattleEnd1();
                MTG_FreeBattleEnd2(0x42);
                EndScriptRoutine();
                continue;
        }
    }
}
