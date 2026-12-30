/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"

void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
void EndScriptRoutine(void);
void EventDurringTitle(s32);
s32 GetClearTimer(void);
s32 GetPlanTimer(void);
s32 GetUnitStatus(s32);
void HpBar_Status_IconOFF(void);
void InitializeKuniAndUnit(void);
void InitializeOtherKuniAndUnit(void);
void InitializeSiteOfAreaMap(void);
void KuniNameSet(s32, s32);
void MTG_BGM_FadeOutAndChange(s32);
void MTG_BattleStart(s32, s32);
void MTG_CarisumaPosArrange(void *, void *);
void MTG_EndEvent(void);
void MTG_GameOver(s32, s32);
void MTG_SaveParaReset(void);
void MTG_StartEvent(void);
void MTG_StartLastEvent(s32);
void MessagePutAndWait(s32);
void MoveOnPlanTimer(void);
void OS_SleepThread(s32);
void ObjSet(s32, s32, s32, s32);
void ObjSet_allclear(void);
void PutAreaMapUP_LCD(void);
void PutOnePlanePicUP_LCD(s32);
void ReleaseRetryData(void);
void Routine_BGMchange(s32);
void Routine_BGMvolChange(s32, s32);
void Routine_FadeInAll(void);
void Routine_FadeInAllByCount(s32);
void Routine_FadeOutAll(void);
void Routine_FadeOutAllByCount(s32);
void Routine_KyotenChange(s32);
void Routine_PutEventTitle(s32, s32);
void Routine_SaveGo(void);
void Routine_SetEvPos(s32);
void Routine_SetEvPosFadeIn(void);
void Routine_SetEvPosMode(s32);
void Routine_ShakeScreen(s32, s32);
void Routine_SoundEffect(s32);
void SG_judgeAdvantage(s32);
void SG_setParty(void);
void SelectCarisumaChar(void);
void SetPlanTimer(s32);
void SetTitleNameNo(s32);
void SetUpSallyForCharNo(s32, s32);
void ShipUnitSelCanOrNot(s32);
void SiteSwitching(s32);
void StartPictureEvent(s32);
void StockDataForRetry(void);
void StopMovingGame(void);
void TG_objLookObj_withRelay(s32, s32);
void WaitSyncCounter(s32);
void WaitSyncUnit(s32);
void cameraTargetIconOFF(void);
s32 checkCanSeeUnit(s32);
void Scenario26_UnlockMemoEntries(void);
void Scenario26_SetupLevelSettings(void);
s32 Scenario26_GetLevelParam94(void);
s32 Scenario26_GetTimerSeconds(void);
s32 Scenario26_GetLevelParam9C(void);
void Scenario26_BossBeginCharge(void);
void Scenario26_BossReleaseSkill(void);
s32 Scenario26_RespawnFromSpawners(void);
typedef struct {
    s32 w[7];
} Copy7;
extern Copy7 gScenario26PartyXTable;
extern Copy7 gScenario26PartyZTable;

void Scenario26_Main(void) {
    Copy7 A;
    Copy7 B;
    s32 i;
    s32 found;
    s32 k;
    BattleState *w;

    A     = gScenario26PartyXTable;
    B     = gScenario26PartyZTable;
    found = 0;
    k     = found;
    for (;;) {
        switch (gBattle->step) {
            default:  /* L_020d0e94 */
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                if (gBattle->flag_D0_5) {
                    InitializeKuniAndUnit();
                    gBattle->storyProgress = 0x19;
                }
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(7);
                Routine_WorldMap2(0x20);
                MTG_BGM_FadeOutAndChange(0x2e);
                Routine_PutEventTitle(0x1a, 0);
                MTG_BGM_FadeOutAndChange(7);
                Routine_KyotenChange(0x19);
                ObjSet_allclear();
                Routine_SetEvPos(0x17);
                ObjSet(0x2c, 0x23, 0x3a, 0);
                WaitSyncCounter(0xa);
                SiteSwitching(1);
                CameraMoveAndWait(1, 1, 0, 0, 0x3e8, 0x1c2, 0xbe);
                StopMovingGame();
                ObjSet(0, 5, 0, 0);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                WaitSyncCounter(0xa);
                Routine_FadeInAllByCount(0x78);
                WaitSyncCounter(0x5a);
                MessagePutAndWait(0xa28);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x78, 1, 0x16, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                ObjSet(0x16, 0xe, 0xe, 0);
                WaitSyncCounter(0x18);
                Routine_SoundEffect(0xd6);
                WaitSyncCounter(0x18);
                ObjSet(0x16, 0xe, 0xf, 0);
                ObjSet(0x16, 0x1b, 1, 0);
                for (i = 0; i < 2; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x3c, 1, 0x23, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                for (i = 0; i < 4; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x3c, 1, 0x2c, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x3c, 1, 0xf0c, 0, -1, -1, -1);
                CameraMoveAndWait(0x3c, 1, 0xf0c, 0, -1, 0x12c, 0xfa);
                WaitSyncCounter(0x5a);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(0x18);
                Routine_SoundEffect(0x28c);
                WaitSyncUnit(0xf0c);
                WaitSyncCounter(0x5a);
                for (i = 0; i < 2; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x3c, 1, 0x2c, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                ObjSet(0x2c, 0x15, 1, 0);
                ObjSet(0x16, 0x15, 1, 0);
                ObjSet(0x23, 0x15, 1, 0);
                WaitSyncCounter(0x78);
                Routine_FadeOutAllByCount(0x3c);
                SiteSwitching(0);
                StockDataForRetry();
                EventDurringTitle(0xa28);
            case 0xa28:  /* L_020d126c */
                InitializeOtherKuniAndUnit();
                Scenario26_SetupLevelSettings();
                MTG_SaveParaReset();
                SetTitleNameNo(0x33);
                InitializeSiteOfAreaMap();
                gBattle->scriptTime0 = Scenario26_GetLevelParam94();
                gBattle->scriptTime1 = Scenario26_GetTimerSeconds();
                gBattle->scriptTime2 = Scenario26_GetLevelParam9C();
                Routine_FadeOutAll();
                PutAreaMapUP_LCD();
                MTG_BGM_FadeOutAndChange(0x28);
                ObjSet_allclear();
                SG_setParty();
                gBattle->mode_D0_13 = 5;
                SetUpSallyForCharNo(0, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                WaitSyncCounter(0xa);
                ObjSet(0, 5, 0, 0);
                MTG_CarisumaPosArrange(&A, &B);
                WaitSyncCounter(0xa);
                CameraMoveAndWait(1, 1, 0, 0, 0x3e8, 0x2ee, 0xbe);
                ObjSet(0, 0x14, 0, 0);
                ObjSet(0x23, 0x14, 0, 0);
                ObjSet(0x16, 0x14, 0, 0);
                ObjSet(0x2c, 0x14, 0, 0);
                ObjSet(0xf0c, 0x1c, 4, 0x10c);
                ObjSet(0xf0d, 0x1c, 2, 0x10c);
                ObjSet(0xf0e, 0x1c, 5, 0x10c);
                ObjSet(0xf0f, 0x1c, 3, 0x10c);
                ObjSet(0x2c, 0x1c, 1, 0x10c);
                ShipUnitSelCanOrNot(1);
                WaitSyncCounter(0xa);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x1c);
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0x30, 0x1a);
                MoveOnPlanTimer();
                SetPlanTimer(gBattle->scriptTime1);
                EventDurringTitle(0xa29);
            case 0xa29:  /* L_020d1470 */
                if (GetUnitStatus(0) == 0x1) {
                    gBattle->step = 0xa86;
                    continue;
                }
                if (GetUnitStatus(0xb) == 0x0) {
                    gBattle->step = 0xa88;
                    continue;
                }
                if (GetUnitStatus(0x2c) == 0x1) {
                    gBattle->step = 0xa8a;
                    continue;
                }
                for (i = 0; i < 4; i++) {
                    if (checkCanSeeUnit(i + 0xF0C) != 0) {
                        found = i + 1;
                    }
                }
                if (found > 0 && gBattle->scriptVar0 == 0) {
                    gBattle->scriptVar0 = 1;
                    gBattle->step       = 0xa2a;
                    continue;
                }
                if (gBattle->scriptVar10 >= 0x10 && gBattle->scriptVar3 == 0) {
                    gBattle->scriptVar3 = 1;
                    gBattle->scriptVar4 = GetClearTimer();
                    Scenario26_BossBeginCharge();
                }
                w = gBattle;
                if (GetClearTimer() - w->scriptVar4 > w->scriptTime2 && w->scriptVar3 == 1) {
                    w->scriptVar3 = 0;
                    Scenario26_BossReleaseSkill();
                }
                if (GetUnitStatus(0x16) == 0x1 && gBattle->scriptVar1 == 0) {
                    gBattle->scriptVar1 = 1;
                    gBattle->step       = 0xa30;
                    continue;
                }
                if (GetUnitStatus(0x23) == 0x1 && gBattle->scriptVar2 == 0) {
                    gBattle->scriptVar2 = 1;
                    gBattle->step       = 0xa32;
                    continue;
                }
                if (GetPlanTimer() > gBattle->scriptTime0 - k * 10) {
                    k = Scenario26_RespawnFromSpawners();
                    SetPlanTimer(0);
                }
                SG_judgeAdvantage(0x1c);
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0xa29;
                continue;
            case 0xa2a:  /* L_020d1714 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                switch (found) {
                    case 1:
                        CameraMoveAndWait(0x3c, 1, 0xf0c, 0, -1, -1, -1);
                        WaitSyncCounter(0x1e);
                        CameraMoveAndWait(0x3c, 1, 0xf0c, 0, -1, 0x1c2, -1);
                        break;
                    case 2:
                        CameraMoveAndWait(0x3c, 1, 0xf0d, 0, -1, -1, -1);
                        WaitSyncCounter(0x1e);
                        CameraMoveAndWait(0x3c, 1, 0xf0d, 0, -1, 0x2ee, -1);
                        break;
                    case 3:
                        CameraMoveAndWait(0x3c, 1, 0xf0e, 0, -1, -1, -1);
                        WaitSyncCounter(0x1e);
                        CameraMoveAndWait(0x3c, 1, 0xf0e, 0, -1, 0x1c2, -1);
                        break;
                    case 4:
                        CameraMoveAndWait(0x3c, 1, 0xf0f, 0, -1, -1, -1);
                        WaitSyncCounter(0x1e);
                        CameraMoveAndWait(0x3c, 1, 0xf0f, 0, -1, 0x1c2, -1);
                        break;
                }
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0xa3c);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                MoveOnPlanTimer();
                EventDurringTitle(0xa2b);
            case 0xa2b:  /* L_020d18c8 */
                MTG_EndEvent();
                gBattle->step = 0xa29;
                continue;
            case 0xa30:  /* L_020d18f4 */
                MTG_StartEvent();
                ObjSet(0x16, 0x21, 1, 0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x16, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                ObjSet(0x16, 0xe, 0xa, 0);
                ObjSet(0x16, 0x1b, 1, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0xa41);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                ObjSet(0x16, 0xe, 0x10, 0);
                Routine_SoundEffect(0x6c);
                ObjSet(0x16, 0x1b, 1, 0);
                WaitSyncCounter(0x1e);
                ObjSet(0x16, 0x21, 2, 0);
                MoveOnPlanTimer();
                EventDurringTitle(0xa31);
            case 0xa31:  /* L_020d19e0 */
                MTG_EndEvent();
                gBattle->step = 0xa29;
                continue;
            case 0xa32:  /* L_020d1a0c */
                MTG_StartEvent();
                ObjSet(0x23, 0x21, 1, 0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x23, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                ObjSet(0x23, 0xe, 0xa, 0);
                ObjSet(0x23, 0x1b, 1, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0xa46);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                ObjSet(0x23, 0xe, 0x10, 0);
                Routine_SoundEffect(0x6c);
                ObjSet(0x23, 0x1b, 1, 0);
                WaitSyncCounter(0x1e);
                ObjSet(0x23, 0x21, 2, 0);
                MoveOnPlanTimer();
                EventDurringTitle(0x9d5);
            case 0x9d5:  /* L_020d1af8 */
                MTG_EndEvent();
                gBattle->step = 0xa29;
                continue;
            case 0xa86:  /* L_020d1b84 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0xa4b);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0xa87);
            case 0xa87:  /* L_020d1bd4 */
                ShipUnitSelCanOrNot(0);
                MTG_GameOver(0x1a, 0xa28);
                EventDurringTitle(0xa88);
            case 0xa88:  /* L_020d1bf0 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xb, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x933);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0xa89);
            case 0xa89:  /* L_020d1c40 */
                ShipUnitSelCanOrNot(0);
                MTG_GameOver(0x1a, 0xa28);
                EventDurringTitle(0xa8a);
            case 0xa8a:  /* L_020d1c5c */
                MTG_StartEvent();
                ObjSet(0x2c, 0x21, 1, 0);
                ShipUnitSelCanOrNot(0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x2c, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                ObjSet(0x2c, 0xe, 0xa, 0);
                ObjSet(0x2c, 0x1b, 1, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0xa5a);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                MTG_StartLastEvent(0x1a);
                ObjSet_allclear();
                Routine_SetEvPos(0x19);
                WaitSyncCounter(0xa);
                ObjSet(0x2c, 0x23, 0x3a, 0);
                ObjSet(0x2c, 0xe, 0xa, 0);
                ObjSet(0x2c, 0x1b, 1, 0);
                ObjSet(0x16, 0xe, 0xa, 0);
                ObjSet(0x16, 0x1b, 1, 0);
                ObjSet(0x23, 0xe, 0xa, 0);
                ObjSet(0x23, 0x1b, 1, 0);
                CameraMoveAndWait(1, 1, 0, 0, 0x3e8, 0x2ee, 0xbe);
                WaitSyncCounter(0xa);
                MTG_BGM_FadeOutAndChange(8);
                Routine_FadeInAllByCount(0x78);
                WaitSyncCounter(0x5a);
                for (i = 0; i < 2; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                CameraMoveAndWait(0x3c, 1, 0x16, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x16, 0, -1, 0x1c2, -1);
                WaitSyncCounter(0x3c);
                ObjSet(0x16, 0xe, 0, 0);
                ObjSet(0x16, 0x1b, 1, 0);
                WaitSyncCounter(0x3c);
                Routine_BGMvolChange(0, 0x1e);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                TG_objLookObj_withRelay(0x2c, 0x16);
                WaitSyncCounter(5);
                TG_objLookObj_withRelay(0x2c, 0x16);
                WaitSyncCounter(0x3c);
                for (i = 0; i < 5; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x3c);
                Routine_BGMvolChange(0x64, 0x1e);
                Routine_BGMchange(0x1c);
                WaitSyncCounter(0x3c);
                TG_objLookObj_withRelay(0x16, 0x2c);
                WaitSyncCounter(0x3c);
                ObjSet(0x16, 0xe, 0xe, 0);
                WaitSyncCounter(0x18);
                Routine_SoundEffect(0xd6);
                WaitSyncCounter(0x18);
                ObjSet(0x16, 0xe, 0xf, 0);
                ObjSet(0x16, 0x1b, 1, 0);
                WaitSyncCounter(0x3c);
                for (i = 0; i < 3; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x1e);
                Routine_ShakeScreen(1, 0);
                Routine_SoundEffect(0x275);
                WaitSyncCounter(0x78);
                Routine_FadeOutAllByCount(0x3c);
                WaitSyncCounter(0x3c);
                StartPictureEvent(0x104);
                ObjSet(0x2c, 0x21, 2, 0);
                Routine_ShakeScreen(0, 0);
                SetTitleNameNo(0x34);
                Scenario26_UnlockMemoEntries();
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0xa8b);
                Routine_SaveGo();
                EventDurringTitle(0xa8b);
            case 0xa8b:  /* L_020d205c */
                gBattle->nextScenarioNo_u16 = 0x1b;
                gBattle->scriptAwake        = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
        }
    }
}
