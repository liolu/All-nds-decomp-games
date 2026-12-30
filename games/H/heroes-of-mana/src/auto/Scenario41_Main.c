#include "game_state.h"
#include "m2c.h"

s32 OS_SleepThread(s32);
s32 ReleaseRetryData();
s32 InitializeKuniAndUnit();
s32 Routine_FadeOutAll();
s32 Routine_FadeInAll();
s32 Routine_PutEventTitle(s32, s32);
s32 WaitSyncCounterTouch(s32);
s32 WaitSyncCounter(s32);
s32 Routine_KyotenChange(s32);
s32 ObjSet_allclear();
s32 CameraMove(s32, s32, s32, s32, s32, s32, s32);
s32 EventDurringTitle(s32);
s32 Routine_BattleStart();
s32 Routine_SetEvPos(s32);
s32 CountEnemyUnit();
s32 SetShisetuLevel(s32, s32);
s32 Routine_SaveGo();
s32 SiteSwitching(s32);
s32 SetLogicNoForShipIn(s32, s32);
s32 SetLogicParaNoForShipIn(s32, s32);
s32 KuniNameSet(s32, s32);
s32 GettingItemOne(s32, s32);
s32 SetUpCarisumaSally();
s32 SetUpSallyForCharNo(s32, s32);
s32 AddCarisumaToParty(s32, s32);
s32 Routine_SetEvPosMode(s32);
s32 SelectCarisumaChar();
s32 MoveOnPlanTimer();
s32 SetPlanTimer(s32);
s32 EndScriptRoutine();
s32 SG_judgeAdvantage(s32);
s32 MTG_BGM_FadeOutAndChange(s32);

void Scenario41_Main(void) {
    Nation *nation;
    Nation *nation4;
    Nation *nation2;
    Nation *nation3;
    s32 itemNo;

    for (;;) {
        switch (gBattle->step) {
            case 19:
                break;
            default:
                ReleaseRetryData();
                InitializeKuniAndUnit();
                nation         = &gGameData->nations[gBattle->myNation];
                nation->gaia   = 5;
                nation2        = &gGameData->nations[gBattle->myNation];
                nation2->trent = 0xB;
                nation3        = &gGameData->nations[(gBattle->myNation ^ 1)];
                nation3->gaia  = 1;
                nation4        = &gGameData->nations[(gBattle->myNation ^ 1)];
                nation4->trent = 0x1E;
                SetShisetuLevel(0, 6);
                SetShisetuLevel(1, 5);
                SetShisetuLevel(2, 5);
                SetShisetuLevel(3, 5);
                SetShisetuLevel(4, 1);
                SetShisetuLevel(5, 3);
                SetShisetuLevel(6, 1);
                SetShisetuLevel(7, 4);
                SetShisetuLevel(0xC, 1);
                SetShisetuLevel(0xA, 1);
                SetShisetuLevel(0xF, 1);
                SetShisetuLevel(8, 1);
                SetShisetuLevel(0xB, 1);
                SetShisetuLevel(0xD, 1);
                SetShisetuLevel(0xE, 1);
                SetShisetuLevel(9, 1);
                SetLogicNoForShipIn(1, 1);
                SetLogicParaNoForShipIn(1, 0xA);
                KuniNameSet(0, 1);
                AddCarisumaToParty(0x3C, 0);
                AddCarisumaToParty(2, 1);
                AddCarisumaToParty(3, 2);
                AddCarisumaToParty(4, 3);
                AddCarisumaToParty(5, 4);
                AddCarisumaToParty(6, 5);
                AddCarisumaToParty(7, 6);
                AddCarisumaToParty(8, 7);
                AddCarisumaToParty(9, 8);
                AddCarisumaToParty(0xA, 9);
                AddCarisumaToParty(0xB, 0xA);
                MTG_BGM_FadeOutAndChange(0x28);
                itemNo = 1;
                do {
                    GettingItemOne(itemNo, 1);
                    itemNo += 1;
                } while (itemNo < 0xE8);
                SetUpCarisumaSally();
                gBattle->mode_D0_13 = 5;
                SetUpSallyForCharNo(0, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_KyotenChange(8);
                ObjSet_allclear();
                CameraMove(0x1E, 0, 0x13, 0x15, -1, -1, -1);
                MTG_BGM_FadeOutAndChange(0x19);
                Routine_SetEvPos(0);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                SiteSwitching(2);
                SetPlanTimer(0);
                MoveOnPlanTimer();
                EventDurringTitle(1);
            /* fallthrough */
            case 1:
                Routine_BattleStart();
                EventDurringTitle(2);
            /* fallthrough */
            case 2:
                SG_judgeAdvantage(0x19);
                if (CountEnemyUnit() == 0) {
                    gBattle->step = 3;
                } else {
                    gBattle->scriptAwake = 0;
                    OS_SleepThread(0);
                    gBattle->step = 2;
                }
                continue;
            case 3:
                Routine_FadeOutAll();
                Routine_PutEventTitle(1, 1);
                Routine_FadeInAll();
                WaitSyncCounterTouch(0x12C);
                Routine_FadeOutAll();
                EventDurringTitle(0x13);
                break;
        }
        Routine_SaveGo();
        Routine_KyotenChange(1);
        WaitSyncCounter(0xA);
        Routine_FadeInAll();
        EndScriptRoutine();
    }
}
