#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 v[7];
} Arr7;

extern Arr7 gScenario52PartyXTable;
extern Arr7 gScenario52PartyZTable;

void ReleaseRetryData(void);
void InitializeOtherKuniAndUnit(void);
void InitializeKuniAndUnit(void);
void SG_setParty(void);
void Routine_FadeOutAll(void);
void StockDataForRetry(void);
void EventDurringTitle(s32);
void Routine_KyotenChange(s32);
void ObjSet_allclear(void);
void Scenario52_SetupBattle(void);
void InitializeSiteOfAreaMap(void);
void PutAreaMapUP_LCD(void);
void MTG_BGM_FadeOutAndChange(s32);
void SetUpCarisumaSally(void);
void Routine_SetEvPosMode(s32);
void SelectCarisumaChar(void);
void Routine_SetEvPos(s32);
void WaitSyncCounter(s32);
void ObjSet(s32, s32, s32, s32);
void MTG_CarisumaPosArrange(Arr7 *, Arr7 *);
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
void Routine_FadeInAll(void);
void KuniNameSet(s32, s32);
void MTG_BattleStart(s32, s32);
s32 CheckAllDeathStatusRect(s32, s32);
s32 GetClearTimer(void);
void Scenario52_SetEnemyAiOrder(s32);
void OS_SleepThread(s32);
void MTG_StartEvent(void);
void MTG_BecomeDarkScreen(void);
void Routine_MessageRect(s32, s32, s32, s32);
void MessagePutAndWait(s32);
void MTG_ReturnDarkScreen(void);
void PutBtlResultForFreeWithoutSave(void);
void MTG_FreeBattleEnd1(void);
void MTG_FreeBattleEnd2(s32);
void EndScriptRoutine(void);

void Scenario52_Main(void) {
    Arr7 a   = gScenario52PartyXTable;
    Arr7 b   = gScenario52PartyZTable;
    s32 flag = 0;

    for (;;) {
        switch (gBattle->bits_D4 & 0xffff) {
            default:
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                if (gBattle->flag_D0_5 != 0) {
                    InitializeKuniAndUnit();
                    gBattle->storyProgress = 0x1a;
                    SG_setParty();
                }
                Routine_FadeOutAll();
                StockDataForRetry();
                EventDurringTitle(0x1450);
            case 0x1450:
                Routine_KyotenChange(3);
                ObjSet_allclear();
                InitializeOtherKuniAndUnit();
                Scenario52_SetupBattle();
                InitializeSiteOfAreaMap();
                PutAreaMapUP_LCD();
                MTG_BGM_FadeOutAndChange(0x28);
                ObjSet_allclear();
                SetUpCarisumaSally();
                gBattle->mode_D0_13 = 1;
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                WaitSyncCounter(10);
                ObjSet(0, 5, 0, 0);
                MTG_CarisumaPosArrange(&a, &b);
                WaitSyncCounter(10);
                CameraMoveAndWait(1, 0, 0x1d, 0x1c, 0x3e8, 0x41a, 0xbe);
                WaitSyncCounter(10);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x2f);
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0x36, 0x20);
                EventDurringTitle(0x1451);
            case 0x1451:
                if (CheckAllDeathStatusRect(0, 10) != 0) {
                    gBattle->step = 0x14AE;
                } else if (CheckAllDeathStatusRect(0xf06, 0xf0a) != 0) {
                    gBattle->step = 0x14B2;
                } else {
                    if (GetClearTimer() > 0x1a4 && flag == 0) {
                        flag = 1;
                        Scenario52_SetEnemyAiOrder(3);
                    }
                    gBattle->scriptAwake = 0;
                    OS_SleepThread(0);
                    gBattle->step = 0x1451;
                }
                break;
            case 0x14ae:
                MTG_StartEvent();
                MTG_BecomeDarkScreen();
                MTG_BGM_FadeOutAndChange(6);
                Routine_MessageRect(2, 9, 0x1c, 10);
                MessagePutAndWait(0x1389);
                WaitSyncCounter(0x3c);
                MTG_ReturnDarkScreen();
                EventDurringTitle(0x14af);
            case 0x14af:
                EventDurringTitle(0x1450);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x14b2);
            case 0x14b2:
                EventDurringTitle(0x1450);
                MTG_FreeBattleEnd1();
                MTG_FreeBattleEnd2(0x34);
                EndScriptRoutine();
                break;
        }
    }
}
