#include "game_state.h"

void OS_SleepThread(s32);
void ReleaseRetryData(void);
void InitializeKuniAndUnit(void);
void InitializeOtherKuniAndUnit(void);
void SG_setParty(void);
void Routine_FadeOutAll(void);
void Routine_FadeInAll(void);
void StockDataForRetry(void);
void EventDurringTitle(s32);
void Routine_KyotenChange(s32);
void ObjSet_allclear(void);
void Scenario72_SetupBattle(void);
void SetUpSallyForCharNo(s32, s32);
void Scenario72_ResetHeroEquipment(void);
s32 CheckAllDeathStatusRect(s32, s32);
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
void KuniNameSet(s32, s32);
void MTG_BattleStart(s32, s32);
s32 GetUnitStatus(s32);
s32 GetClearTimer(void);
void Scenario72_SetBossAiOrder(s32);
void MTG_StartEvent(void);
void MTG_BecomeDarkScreen(void);
void MTG_ReturnDarkScreen(void);
void Routine_MessageRect(s32, s32, s32, s32);
void MessagePutAndWait(s32);
void PutBtlResultForFreeWithoutSave(void);
void MTG_FreeBattleEnd1(void);
void MTG_FreeBattleEnd2(s32);
void EndScriptRoutine(void);

typedef struct {
    s32 w[7];
} Copy7;
extern Copy7 gScenario72PartyXTable;
extern Copy7 gScenario72PartyZTable;

void Scenario72_Main(void) {
    Copy7 posTable  = gScenario72PartyXTable;
    Copy7 posTable2 = gScenario72PartyZTable;
    s32 a           = 0;

    for (;;) {
        switch (gBattle->step) {
            default:
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                if (gBattle->flag_D0_5) {
                    InitializeKuniAndUnit();
                    gBattle->storyProgress = 0x1A;
                    SG_setParty();
                }
                Routine_FadeOutAll();
                StockDataForRetry();
                EventDurringTitle(0x1C20);
            case 0x1C20:
                Routine_KyotenChange(0x17);
                ObjSet_allclear();
                InitializeOtherKuniAndUnit();
                Scenario72_SetupBattle();
                InitializeSiteOfAreaMap();
                PutAreaMapUP_LCD();
                MTG_BGM_FadeOutAndChange(0x28);
                ObjSet_allclear();
                SetUpCarisumaSally();
                gBattle->mode_D0_13 = 4;
                SetUpSallyForCharNo(6, 2);
                SetUpSallyForCharNo(5, 2);
                SetUpSallyForCharNo(7, 2);
                SetUpSallyForCharNo(8, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                WaitSyncCounter(0xA);
                ObjSet(0, 5, 0, 0);
                MTG_CarisumaPosArrange(&posTable, &posTable2);
                WaitSyncCounter(0xA);
                CameraMoveAndWait(1, 0, 0x21, 7, 0x3E8, 0x2EE, 0xBE);
                ObjSet(6, 20, 0, 0);
                ObjSet(5, 20, 0, 0);
                ObjSet(7, 20, 0, 0);
                ObjSet(8, 20, 0, 0);
                ObjSet(14, 20, 0, 0);
                ObjSet(26, 20, 0, 0);
                ObjSet(14, 30, 0, 0);
                ObjSet(26, 30, 0, 0);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x1B);
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0x4A, 0x34);
                EventDurringTitle(0x1C21);
            case 0x1C21:
                if (GetUnitStatus(0xB) == 0) {
                    gBattle->step = 0x1C7C;
                    continue;
                }
                if (GetUnitStatus(6) == 1 || GetUnitStatus(5) == 1 || GetUnitStatus(7) == 1 || GetUnitStatus(8) == 1 ||
                    GetUnitStatus(0xE) == 1 || GetUnitStatus(0x1A) == 1) {
                    gBattle->step = 0x1C7A;
                    continue;
                }
                if (CheckAllDeathStatusRect(0xF09, 0xF0F) != 0) {
                    gBattle->step = 0x1C82;
                    continue;
                }
                if (GetClearTimer() > 0x384 && a == 0) {
                    a = 1;
                    Scenario72_SetBossAiOrder(3);
                }
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x1C21;
                continue;
            case 0x1C7C:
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
                EventDurringTitle(0x1C7D);
            case 0x1C7D:
                EventDurringTitle(0x1C20);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x1C7A);
            case 0x1C7A:
                MTG_StartEvent();
                MTG_BecomeDarkScreen();
                MTG_BGM_FadeOutAndChange(6);
                Routine_MessageRect(2, 9, 0x1C, 0xA);
                MessagePutAndWait(0x138C);
                WaitSyncCounter(0x3C);
                MTG_ReturnDarkScreen();
                EventDurringTitle(0x1C7B);
            case 0x1C7B:
                EventDurringTitle(0x1C20);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x1C82);
            case 0x1C82:
                Scenario72_ResetHeroEquipment();
                EventDurringTitle(0x1C20);
                MTG_FreeBattleEnd1();
                MTG_FreeBattleEnd2(0x48);
                EndScriptRoutine();
                continue;
        }
    }
}
