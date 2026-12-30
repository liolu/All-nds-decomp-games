#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 a[10];
} MemberPosList;

extern MemberPosList gScenario82MemberPosTable;

void OS_SleepThread();
void ReleaseRetryData();
void Routine_FadeOutAll();
void InitializeOtherKuniAndUnit();
void Routine_KyotenChange();
void WaitSyncCounter();
void ObjSet_allclear();
void Routine_SetEvPosMode();
void Routine_SetEvPos();
void PutOnePlanePicUP_LCD();
void cameraTargetIconOFF();
void HpBar_Status_IconOFF();
void CameraMoveAndWait();
void MTG_BGM_FadeOutAndChange();
void Routine_FadeInAllByCount();
void MessagePutAndWait();
void TG_partyLookObj_withRelay();
void ObjSet();
void TG_objLookObj_withRelay();
void StockDataForRetry();
void EventDurringTitle();
void InitializeSiteOfAreaMap();
void Scenario82_SetupBattle();
void SG_setParty();
void SelectCarisumaChar();
void KuniNameSet();
void PutAreaMapUP_LCD();
s32 GetUnitStatus();
void Routine_FadeInAll();
void SetPlanTimer();
void MoveOnPlanTimer();
void MTG_BattleStart();
void Scenario82_GameOverUnit11Lost();
void Scenario82_ReviveEnemyWaves();
void MTG_FreeBattleEnd1();
void Routine_FadeOutAllByCount();
void MTG_FreeBattleEnd2();
void SiteSwitching();
void Routine_CameraFree();
void cameraTargetIconON();
void HpBar_Status_IconON();
void EndScriptRoutine();

void Scenario82_Main(void) {
    s32 reviveCount;
    s32 revivedMask;
    MemberPosList posCopy;
    MemberPosList memberPos;
    s32 i;
    s32 k;
    s32 j;

    reviveCount = 0;
    revivedMask = 0;
    memberPos   = gScenario82MemberPosTable;
    for (;;) {
        switch (gBattle->step) {
            default:
                ReleaseRetryData();
                Routine_FadeOutAll();
                InitializeOtherKuniAndUnit();
                Routine_KyotenChange(0xb);
                WaitSyncCounter(10);
                ObjSet_allclear();
                Routine_SetEvPosMode(0);
                for (i = 0; i < 6; i++) {
                    Routine_SetEvPos(i);
                }
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                CameraMoveAndWait(0x1e, 1, 0, 0, 1000, 750, 0xbe);
                WaitSyncCounter(10);
                MTG_BGM_FadeOutAndChange(0x21);
                Routine_FadeInAllByCount(0x60);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x2008);
                WaitSyncCounter(0x10);
                TG_partyLookObj_withRelay(0xf20);
                ObjSet(0xf20, 0x21, 1, 0);
                CameraMoveAndWait(0x40, 1, 0xf20, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x40, 1, 2, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                TG_objLookObj_withRelay(1, 0);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                ObjSet(0xf20, 0x21, 2, 0);
                StockDataForRetry();
                EventDurringTitle(0x2008);
            case 0x2008:
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x28);
                Routine_KyotenChange(0xb);
                InitializeSiteOfAreaMap();
                ObjSet_allclear();
                InitializeOtherKuniAndUnit();
                Scenario82_SetupBattle();
                SG_setParty();
                gBattle->mode_D0_13 = 5;
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                for (i = 0; i < 6; i++) {
                    Routine_SetEvPos(i);
                }
                KuniNameSet(1, 8);
                WaitSyncCounter(10);
                PutAreaMapUP_LCD();
                posCopy = memberPos;
                k = j = 0;
                for (; j < 11; j++) {
                    if (GetUnitStatus(j) == 2) {
                        ObjSet(j, 7, posCopy.a[k], posCopy.a[k + 1]);
                        k += 2;
                    }
                }
                CameraMoveAndWait(0x20, 0, 8, 0x1b, 1000, 750, 0xbe);
                WaitSyncCounter(10);
                MTG_BGM_FadeOutAndChange(0x10);
                Routine_FadeInAll();
                SetPlanTimer(0);
                MoveOnPlanTimer();
                MTG_BattleStart(0x54, 0x3e);
                EventDurringTitle(0x2012);
            case 0x2012:
                if (reviveCount >= 100) {
                    gBattle->step = 0x201c;
                    break;
                }
                if (GetUnitStatus(0xb) == 1) {
                    Scenario82_GameOverUnit11Lost();
                }
                Scenario82_ReviveEnemyWaves(&reviveCount, &revivedMask);
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x2012;
                break;
            case 0x201c:
                MTG_FreeBattleEnd1();
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x40, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x201c);
                WaitSyncCounter(0x10);
                Routine_FadeOutAllByCount(0x60);
                EventDurringTitle(0x2008);
                MTG_FreeBattleEnd2(0x52);
                SiteSwitching(0);
                Routine_CameraFree();
                cameraTargetIconON();
                HpBar_Status_IconON();
                EndScriptRoutine();
                break;
        }
    }
}
