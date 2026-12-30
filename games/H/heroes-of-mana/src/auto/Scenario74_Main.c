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
s32 CheckAllDeathStatusRect(s32, s32);
void ShipUnitSelCanOrNot(s32);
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
void Scenario74_SetupBattle(void);
extern Copy7 gScenario74PartyXTable;
extern Copy7 gScenario74PartyZTable;

void Scenario74_Main(void) {
    Copy7 posTable;
    Copy7 posTable2;
    s32 fallenCharNo;
    s32 i;

    posTable     = gScenario74PartyXTable;
    posTable2    = gScenario74PartyZTable;
    fallenCharNo = 0;
    for (;;) {
        switch (gBattle->step) {
            default:
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                if (gBattle->flag_D0_5 != 0) {
                    InitializeKuniAndUnit();
                    gBattle->storyProgress = 0x1A;
                    SG_setParty();
                    gBattle->storyProgress = 0x1A;
                    SG_setParty();
                }
                Routine_FadeOutAll();
                StockDataForRetry();
                EventDurringTitle(0x1388);
            case 0x1388:
                Routine_KyotenChange(0x19);
                ObjSet_allclear();
                InitializeOtherKuniAndUnit();
                Scenario74_SetupBattle();
                InitializeSiteOfAreaMap();
                PutAreaMapUP_LCD();
                MTG_BGM_FadeOutAndChange(0x28);
                ObjSet_allclear();
                SetUpCarisumaSally();
                gBattle->mode_D0_13 = 3;
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                WaitSyncCounter(0xA);
                ObjSet(0, 5, 0, 0);
                MTG_CarisumaPosArrange(&posTable, &posTable2);
                WaitSyncCounter(0xA);
                ShipUnitSelCanOrNot(1);
                CameraMoveAndWait(1, 0, 0x1C, 0xE, 0x3E8, 0x96, 0xBE);
                for (i = 0; i < 0xB; i++) {
                    ObjSet(i, 0x14, 0, 0);
                }
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x1C);
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0x4C, 0x36);
                EventDurringTitle(0x1CE9);
            case 0x1CE9:
                if (GetUnitStatus(0xB) == 0) {
                    gBattle->step = 0x1D44;
                    continue;
                }
                for (i = 0; i < 0xB; i++) {
                    if (GetUnitStatus(i) == 1) {
                        fallenCharNo = i + 1;
                        break;
                    }
                }
                if (fallenCharNo > 0) {
                    fallenCharNo -= 1;
                    gBattle->step = 0x1D42;
                    continue;
                }
                if (CheckAllDeathStatusRect(0xF08, 0xF0D) != 0) {
                    gBattle->step = 0x1D4A;
                    continue;
                }
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x1CE9;
                continue;
            case 0x1D44:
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
                ShipUnitSelCanOrNot(0);
                EventDurringTitle(0x1D45);
            case 0x1D45:
                EventDurringTitle(0x1CE8);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x1D42);
            case 0x1D42:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, fallenCharNo, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MTG_BecomeDarkScreen();
                MTG_BGM_FadeOutAndChange(6);
                Routine_MessageRect(2, 9, 0x1C, 0xA);
                MessagePutAndWait(0x138C);
                WaitSyncCounter(0x3C);
                MTG_ReturnDarkScreen();
                ShipUnitSelCanOrNot(0);
                EventDurringTitle(0x1D43);
            case 0x1D43:
                EventDurringTitle(0x1CE8);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x1D48);
            case 0x1D48:
                MTG_StartEvent();
                MTG_BecomeDarkScreen();
                MTG_BGM_FadeOutAndChange(6);
                Routine_MessageRect(2, 9, 0x1C, 0xA);
                MessagePutAndWait(0x1389);
                WaitSyncCounter(0x3C);
                MTG_ReturnDarkScreen();
                ShipUnitSelCanOrNot(0);
                EventDurringTitle(0x1D49);
            case 0x1D49:
                EventDurringTitle(0x1CE8);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x1D4A);
            case 0x1D4A:
                ShipUnitSelCanOrNot(0);
                EventDurringTitle(0x1CE8);
                MTG_FreeBattleEnd1();
                MTG_FreeBattleEnd2(0x4A);
                EndScriptRoutine();
                continue;
        }
    }
}
