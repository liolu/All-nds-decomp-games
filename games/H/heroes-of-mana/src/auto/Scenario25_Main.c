/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"

s32 CalRnd(void);
void CameraMove(s32, s32, s32, s32, s32, s32, s32);
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
void EndScriptRoutine(void);
void EventDurringTitle(s32);
s32 GetClearTimer(void);
s32 GetHpOrResource(s32);
void GetHpOrResourceAndMax(s32, s32 *, s32 *);
s32 GetUnitStatus(s32);
void GetXZOfUnit(s32, s32 *, s32 *);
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
void Routine_FadeInAllWithMoveByCount(s32);
void Routine_FadeOutAll(void);
void Routine_FadeOutAllByCount(s32);
void Routine_KyotenChange(s32);
void Routine_PutEventTitle(s32, s32);
void Routine_SaveGo(void);
void Routine_ScreenRGB_OFF(void);
void Routine_ScreenRGB_ON(void);
void Routine_ScreenRGB_alpha(s32, s32, s32);
void Routine_SetEvPos(s32);
void Routine_SetEvPosMode(s32);
void Routine_SoundEffect(s32);
void SG_judgeAdvantage(s32);
void SG_setParty(void);
void SelectCarisumaChar(void);
void SetPlanTimer(s32);
void SetTitleNameNo(s32);
void SetUpSallyForCharNo(s32, s32);
void SiteSwitching(s32);
void StartMovie(s32);
void StartPictureEvent(s32);
void StockDataForRetry(void);
void StopMovingGame(void);
void TG_BattleRestart(s32, s32);
void TG_objLookObj_withRelay(s32, s32);
void TG_setObjDirection_withRelay(s32, s32);
void TG_setPartyBeforeWorldmap(s32);
void WaitSyncCounter(s32);
void WaitSyncUnit(s32);
void cameraTargetIconOFF(void);
s32 checkRectPosUnit(s32, s32, s32, s32, s32);
void Scenario25_UnlockMemoEntries(void);
void Scenario25_SetupLevelSettings(void);
void Scenario25_SetEnemyGroupAiMode(s32);
s32 Scenario25_GetLevelParam94(void);
s32 Scenario25_GetLevelParam98(void);
s32 Scenario25_GetLevelParam9C(void);
void Scenario25_TransformUnitF0E(void);
void Scenario25_BossBeginCharge(void);
void Scenario25_BossReleaseSkill(void);
void Routine_ScreenRGB_rgb(s32, s32, s32, s32);
void Routine_WorldMap2(s32);
typedef struct {
    s32 w[7];
} PartyPosList;
extern PartyPosList gScenario25PartyXTable;
extern PartyPosList gScenario25PartyZTable;

void Scenario25_Main(void) {
    PartyPosList partyX;
    PartyPosList partyZ;
    s32 hpB;
    s32 maxB;
    s32 hpA;
    s32 maxA;
    s32 x;
    s32 z;
    s32 i;
    s32 hp;
    s32 value;
    BattleState *battle;

    partyX = gScenario25PartyXTable;
    partyZ = gScenario25PartyZTable;
    for (;;) {
        switch (gBattle->step) {
            default:  /* L_020d0914 */
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                if (gBattle->flag_D0_5) {
                    InitializeKuniAndUnit();
                }
                gBattle->scriptTime0 = Scenario25_GetLevelParam94();
                gBattle->scriptTime1 = Scenario25_GetLevelParam98();
                gBattle->scriptTime2 = Scenario25_GetLevelParam9C();
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(7);
                Routine_WorldMap2(0x1f);
                MTG_BGM_FadeOutAndChange(0x2e);
                Routine_PutEventTitle(0x19, 0);
                MTG_BGM_FadeOutAndChange(7);
                StartPictureEvent(0xfa);
                WaitSyncCounter(0x1e);
                MTG_BGM_FadeOutAndChange(0x2b);
                StartMovie(0x13);
                Routine_KyotenChange(0x18);
                ObjSet_allclear();
                Routine_SetEvPos(0);
                Routine_SetEvPos(2);
                Routine_SetEvPos(4);
                ObjSet(0x36, 0x23, 0x79, 0);
                CameraMoveAndWait(1, 1, 0, 0, 0x3e8, 0x1c2, 0xbe);
                WaitSyncCounter(0xa);
                for (i = 0; i < 11; i++) {
                    ObjSet(i + 0xF00, 0x15, 0, 0);
                }
                for (i = 0; i < 3; i++) {
                    ObjSet(i + 0xF0B, 0x15, 0, 0);
                }
                for (i = 0; i < 4; i++) {
                    ObjSet(i + 0xF0F, 0x15, 0, 0);
                }
                for (i = 0; i < 2; i++) {
                    ObjSet(i + 0xF15, 0x15, 0, 0);
                }
                for (i = 0; i < 8; i++) {
                    ObjSet(i + 0xF2D, 0x11, 0x16000, 1);
                    ObjSet(i + 0xF2D, 0x21, 0, 0);
                }
                SiteSwitching(1);
                StopMovingGame();
                ObjSet(0, 5, 0, 0);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                WaitSyncCounter(0xa);
                Routine_FadeInAllWithMoveByCount(0x3c);
                WaitSyncCounter(0x78);
                CameraMoveAndWait(0x3c, 1, 0x36, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x9d3);
                WaitSyncCounter(0xf);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x5a, 0, 0x1a, 0x19, -1, 0x17c, 0x104);
                WaitSyncCounter(0x3c);
                for (i = 0; i < 8; i++) {
                    ObjSet(i + 0xF2D, 0x21, 1, 0);
                }
                for (i = 0; i < 8; i++) {
                    ObjSet(i + 0xF2D, 0x11, 0x1f4, 0x96);
                    WaitSyncCounter(0xa);
                }
                for (i = 0; i < 3; i++) {
                    Routine_SoundEffect(0x26c);
                    WaitSyncCounter(0xa);
                }
                WaitSyncCounter(0xaa);
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x3c, 0, 0x1a, 0x19, -1, 0x1c2, 0xbe);
                WaitSyncCounter(0x3c);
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
                CameraMoveAndWait(0x1e, 1, 0xf0e, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                CameraMoveAndWait(0x1e, 1, 0xf0e, 0, 0x352, -1, -1);
                WaitSyncCounter(0x3c);
                ObjSet(0xf0e, 0xe, 3, 0);
                WaitSyncCounter(0x18);
                Routine_SoundEffect(0x25a);
                ObjSet(0xf13, 0xe, 3, 0);
                ObjSet(0xf14, 0xe, 3, 0);
                WaitSyncCounter(0x20);
                Routine_SoundEffect(0x25a);
                WaitSyncCounter(0x78);
                StockDataForRetry();
                EventDurringTitle(0x9c4);
            case 0x9c4:
                InitializeOtherKuniAndUnit();
                Scenario25_SetupLevelSettings();
                MTG_SaveParaReset();
                gBattle->scriptVar10 = 0;
                SetTitleNameNo(0x31);
                InitializeSiteOfAreaMap();
                gBattle->scriptTime0 = Scenario25_GetLevelParam94();
                gBattle->scriptTime1 = Scenario25_GetLevelParam98();
                gBattle->scriptTime2 = Scenario25_GetLevelParam9C();
                Routine_FadeOutAll();
                SiteSwitching(0);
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
                MTG_CarisumaPosArrange(&partyX, &partyZ);
                WaitSyncCounter(0xa);
                CameraMoveAndWait(1, 1, 0, 0, 0x3e8, 0x2ee, 0xbe);
                ObjSet(0, 0x14, 0, 0);
                ObjSet(0x16, 0x14, 0, 0);
                ObjSet(0x23, 0x14, 0, 0);
                ObjSet(0x2c, 0x14, 0, 0);
                ObjSet(0x36, 0x23, 0x79, 0);
                ObjSet(0x2c, 0x1c, 1, 0x10c);
                WaitSyncCounter(0xa);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x1b);
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0x2e, 0x19);
                MoveOnPlanTimer();
                SetPlanTimer(0);
                EventDurringTitle(0x9c5);
            case 0x9c5:
                if (GetUnitStatus(0) == 0x1) {
                    gBattle->step = 0xa22;
                    continue;
                }
                if (GetUnitStatus(0xb) == 0x0) {
                    gBattle->step = 0xa24;
                    continue;
                }
                if (GetUnitStatus(0x2c) == 0x1) {
                    gBattle->step = 0xa26;
                    continue;
                }
                if (checkRectPosUnit(0, 0x16, 0x19, 0x17, 0x1a) != 0 && gBattle->scriptVar0 == 0) {
                    gBattle->scriptVar0 = 1;
                    gBattle->step       = 0x9c6;
                    continue;
                }
                battle = gBattle;
                if (GetClearTimer() - battle->scriptVar6 > battle->scriptTime2 && battle->scriptVar1 == 0 &&
                    battle->scriptVar0 == 1) {
                    battle->scriptVar1 = 1;
                    gBattle->step      = 0x9c8;
                    continue;
                }
                GetHpOrResourceAndMax(0x2c, &hpA, &maxA);
                hp     = hpA;
                battle = gBattle;
                value  = battle->scriptTime1;
                if (hp <= value && battle->scriptVar2 == 0 && battle->scriptVar9 < 3) {
                    battle->scriptVar2 = 1;
                    gBattle->scriptVar9++;
                    gBattle->step = 0x9ce;
                    continue;
                }
                if (hp > value && battle->scriptVar2 == 1) {
                    battle->scriptVar2 = 0;
                }
                if (gBattle->scriptVar10 >= 12 && gBattle->scriptVar7 == 0 && gBattle->scriptVar0 == 1) {
                    gBattle->scriptVar7 = 1;
                    gBattle->scriptVar8 = GetClearTimer();
                    Scenario25_BossBeginCharge();
                }
                battle = gBattle;
                if (GetClearTimer() - battle->scriptVar8 > battle->scriptTime0 && battle->scriptVar7 == 1) {
                    battle->scriptVar7 = 0;
                    Scenario25_BossReleaseSkill();
                }
                GetHpOrResourceAndMax(0xf0e, &hpB, &maxB);
                if (hpB <= maxB / 2 && gBattle->scriptVar3 == 0) {
                    gBattle->scriptVar3 = 1;
                    gBattle->step       = 0x9d0;
                    continue;
                }
                if (GetUnitStatus(0x16) == 1 && gBattle->scriptVar4 == 0) {
                    gBattle->scriptVar4 = 1;
                    gBattle->step       = 0x9d2;
                    continue;
                }
                if (GetUnitStatus(0x23) == 1 && gBattle->scriptVar5 == 0) {
                    gBattle->scriptVar5 = 1;
                    gBattle->step       = 0x9d4;
                    continue;
                }
                SG_judgeAdvantage(0x1b);
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x9c5;
                continue;
            case 0x9c6:
                MTG_StartEvent();
                cameraTargetIconOFF();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x36, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x36, 0, -1, 0x41a, -1);
                WaitSyncCounter(0x3c);
                Routine_BGMvolChange(0, 0x3c);
                Routine_SoundEffect(0x292);
                Routine_ScreenRGB_ON();
                Routine_ScreenRGB_rgb(0x1f, 0x1f, 0x1f, 0x14);
                Routine_ScreenRGB_alpha(0x14, 0x1f, 0x14);
                WaitSyncCounter(0x14);
                ObjSet(0, 0x21, 0, 0);
                ObjSet(0x36, 0xe, 0xc, 0);
                WaitSyncCounter(0xa);
                Routine_ScreenRGB_rgb(0, 0, 0, 0x14);
                Routine_ScreenRGB_alpha(0, 0x1f, 0x14);
                WaitSyncCounter(0x14);
                Routine_ScreenRGB_OFF();
                WaitSyncCounter(0x8c);
                Routine_SoundEffect(0x292);
                Routine_ScreenRGB_ON();
                Routine_ScreenRGB_rgb(0x1f, 0x1f, 0x1f, 0x14);
                Routine_ScreenRGB_alpha(0x14, 0x1f, 0x14);
                WaitSyncCounter(0x1e);
                Routine_ScreenRGB_rgb(0, 0, 0, 0x14);
                Routine_ScreenRGB_alpha(0, 0x1f, 0x14);
                WaitSyncCounter(0x14);
                Routine_ScreenRGB_OFF();
                WaitSyncCounter(0x94);
                Routine_SoundEffect(0x294);
                WaitSyncCounter(0x7c);
                Routine_BGMchange(0x2b);
                Routine_BGMvolChange(0x64, 1);
                WaitSyncCounter(0x1e);
                ObjSet(0x36, 0xe, 0xd, 0);
                ObjSet(0x36, 0x1b, 1, 0);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x9d8);
                WaitSyncCounter(0xf);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                for (i = 0; i < 2; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x1e);
                Routine_SetEvPos(2);
                for (i = 0; i < 0x16; i++) {
                    ObjSet(i + 0xF0B, 0x21, 1, 0);
                }
                CameraMoveAndWait(1, 1, 0xf1a, 0, 0x3e8, 0x41a, -1);
                WaitSyncCounter(0x5a);
                ObjSet(0x36, 0x15, 0, 0);
                ObjSet(0, 7, 0x16, 0x1a);
                ObjSet(0, 0x23, 0x3c, 0);
                ObjSet(0, 0xe, 0, 0);
                ObjSet(0, 0x21, 2, 0);
                CameraMoveAndWait(1, 1, 0xf19, 0, -1, 0x2ee, -1);
                WaitSyncCounter(0x5a);
                CameraMoveAndWait(1, 1, 0xf17, 0, -1, 0x1c2, -1);
                WaitSyncCounter(0x5a);
                CameraMoveAndWait(1, 1, 0xf1d, 0, -1, 0x1c2, -1);
                WaitSyncCounter(0x5a);
                CameraMoveAndWait(1, 1, 0xf1f, 0, -1, 0x96, -1);
                WaitSyncCounter(0x5a);
                CameraMoveAndWait(1, 1, 0, 0, -1, 0x41a, -1);
                WaitSyncCounter(0x5a);
                for (i = 0; i < 0x16; i++) {
                    ObjSet(i + 0xF0B, 0x21, 2, 0);
                }
                gBattle->scriptVar6 = GetClearTimer();
                MTG_BGM_FadeOutAndChange(0x1b);
                EventDurringTitle(0x9c7);
            case 0x9c7:
                TG_BattleRestart(0x2f, 0x19);
                gBattle->step = 0x9c5;
                continue;
            case 0x9c8:
                MTG_StartEvent();
                ObjSet(0x2c, 0x21, 1, 0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x2c, 0, -1, -1, -1);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x2c, 0, -1, 0x96, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x9dd);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                ObjSet(0x2c, 0x21, 2, 0);
                Scenario25_SetEnemyGroupAiMode(6);
                EventDurringTitle(0x9c9);
            case 0x9c9:
                MTG_EndEvent();
                gBattle->step = 0x9c5;
                continue;
            case 0x9ce:
                if (gBattle->scriptVar9 == 1 && GetHpOrResource(0x23) > 0) {
                    MTG_StartEvent();
                    WaitSyncCounter(0x1e);
                    ObjSet(0x2c, 0x21, 1, 0);
                    CameraMoveAndWait(0x3c, 1, 0x2c, 0, -1, -1, -1);
                    WaitSyncCounter(0x1e);
                    ObjSet(0x2c, 0xe, 0xa, 0);
                    ObjSet(0x2c, 0x1b, 1, 0);
                    WaitSyncCounter(0x1e);
                    MessagePutAndWait(0x9e2);
                    WaitSyncCounter(0xf);
                    WaitSyncCounter(0x1e);
                    ObjSet(0x2c, 0x1b, 0, 0);
                    ObjSet(0x2c, 0xf, 0, 0);
                    ObjSet(0x23, 0xf, 0, 0);
                    ObjSet(0x2c, 1, 0x190, 0);
                    ObjSet(0x2c, 0, 6, 0x16);
                    WaitSyncUnit(0x2c);
                    WaitSyncCounter(0x1e);
                    ObjSet(0x23, 0x21, 1, 0);
                    ObjSet(0x23, 0x26, 0, 0);
                    ObjSet(0x23, 7, 6, 0x17);
                    ObjSet(0x23, 0xe, 0xd, 0);
                    WaitSyncCounter(0x44);
                    Routine_SoundEffect(0x27a);
                    ObjSet(0x23, 0x26, 1, 0);
                    WaitSyncCounter(0x3c);
                    TG_objLookObj_withRelay(0x23, 0x2c);
                    WaitSyncCounter(0x1e);
                    for (i = 0; i < 3; i++) {
                        MessagePutAndWait(-1);
                        WaitSyncCounter(0xF);
                    }
                    ObjSet(0x2c, 0x10, 0, 0);
                    ObjSet(0x23, 0x10, 0, 0);
                    ObjSet(0x23, 0xe, 0, 0);
                    ObjSet(0x23, 0x1b, 0, 0);
                    ObjSet(0x2c, 0x21, 2, 0);
                    ObjSet(0x23, 0x21, 2, 0);
                    MTG_EndEvent();
                    gBattle->step = 0x9c5;
                    continue;
                }
                if (gBattle->scriptVar9 > 1) {
                    value = CalRnd() % 100;
                    if (value < 50 && GetHpOrResource(0x23) > 0) {
                        MTG_StartEvent();
                        WaitSyncCounter(0x1e);
                        ObjSet(0x2c, 0x21, 1, 0);
                        ObjSet(0x23, 0x21, 1, 0);
                        GetXZOfUnit(0x23, &x, &z);
                        CameraMoveAndWait(0x3c, 0, x, z, -1, -1, -1);
                        WaitSyncCounter(0x1e);
                        ObjSet(0x23, 0xf, 0, 0);
                        ObjSet(0x23, 0xe, 0xc, 0);
                        WaitSyncCounter(0x47);
                        Routine_SoundEffect(0x27a);
                        ObjSet(0x23, 0x26, 0, 0);
                        ObjSet(0x23, 7, 6, 0x17);
                        ObjSet(0x23, 0x24, 0, 1);
                        WaitSyncCounter(0x1e);
                        CameraMoveAndWait(0x3c, 1, 0x23, 0, -1, -1, -1);
                        ObjSet(0x23, 0x25, 0, 1);
                        ObjSet(0x23, 0xe, 0xd, 0);
                        WaitSyncCounter(0x44);
                        Routine_SoundEffect(0x27a);
                        ObjSet(0x23, 0x26, 1, 0);
                        WaitSyncCounter(0x3c);
                        TG_objLookObj_withRelay(0x23, 0x2c);
                        WaitSyncCounter(0x1e);
                        CameraMoveAndWait(0x3c, 1, 0x2c, 0, -1, -1, -1);
                        WaitSyncCounter(0x1e);
                        MessagePutAndWait(0x9e7);
                        WaitSyncCounter(0xf);
                        MessagePutAndWait(-1);
                        WaitSyncCounter(0xf);
                        WaitSyncCounter(0x1e);
                        ObjSet(0x23, 0x10, 0, 0);
                        ObjSet(0x23, 0xe, 0, 0);
                        ObjSet(0x23, 0x1b, 0, 0);
                        ObjSet(0x2c, 0x21, 2, 0);
                        ObjSet(0x23, 0x21, 2, 0);
                        MTG_EndEvent();
                        gBattle->step = 0x9c5;
                        continue;
                    }
                    if (GetHpOrResource(0x16) > 0) {
                        MTG_StartEvent();
                        WaitSyncCounter(0x1e);
                        ObjSet(0x2c, 0x21, 1, 0);
                        ObjSet(0x16, 0x21, 1, 0);
                        GetXZOfUnit(0x16, &x, &z);
                        CameraMoveAndWait(0x3c, 0, x, z, -1, -1, -1);
                        WaitSyncCounter(0x1e);
                        ObjSet(0x16, 0xf, 0, 0);
                        ObjSet(0x16, 0xe, 0xc, 0);
                        WaitSyncCounter(0x47);
                        Routine_SoundEffect(0x27a);
                        ObjSet(0x16, 0x26, 0, 0);
                        ObjSet(0x16, 7, 6, 0x15);
                        ObjSet(0x16, 0x24, 0, 1);
                        WaitSyncCounter(0x1e);
                        CameraMoveAndWait(0x3c, 1, 0x16, 0, -1, -1, -1);
                        ObjSet(0x16, 0x25, 0, 1);
                        ObjSet(0x16, 0xe, 0xd, 0);
                        WaitSyncCounter(0x44);
                        Routine_SoundEffect(0x27a);
                        ObjSet(0x16, 0x26, 1, 0);
                        WaitSyncCounter(0x3c);
                        TG_objLookObj_withRelay(0x16, 0x2c);
                        WaitSyncCounter(0x1e);
                        CameraMoveAndWait(0x3c, 1, 0x2c, 0, -1, -1, -1);
                        WaitSyncCounter(0x1e);
                        MessagePutAndWait(0x9ec);
                        WaitSyncCounter(0xf);
                        MessagePutAndWait(-1);
                        WaitSyncCounter(0xf);
                        WaitSyncCounter(0x1e);
                        ObjSet(0x16, 0x10, 0, 0);
                        ObjSet(0x16, 0xe, 0, 0);
                        ObjSet(0x16, 0x1b, 0, 0);
                        ObjSet(0x2c, 0x21, 2, 0);
                        ObjSet(0x16, 0x21, 2, 0);
                        MTG_EndEvent();
                        gBattle->step = 0x9c5;
                        continue;
                    }
                }
                EventDurringTitle(0x9cf);
            case 0x9cf:
                gBattle->step = 0x9c5;
                continue;
            case 0x9d0:
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                ObjSet(0xf0e, 0x21, 1, 0);
                CameraMoveAndWait(0x3c, 1, 0xf0e, 0, -1, -1, -1);
                ObjSet(0xf0e, 0x27, 0, 0);
                WaitSyncCounter(0x1e);
                ObjSet(0xf0e, 0xf, 0, 0);
                ObjSet(0xf0e, 1, 0x258, 0);
                ObjSet(0xf0e, 0, 0x11, 9);
                WaitSyncUnit(0xf0e);
                ObjSet(0xf0e, 2, 0, 0);
                WaitSyncCounter(0x1e);
                TG_setObjDirection_withRelay(0xf0e, 0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xf0e, 0, -1, 0x2ee, -1);
                Scenario25_TransformUnitF0E();
                WaitSyncCounter(0x1e);
                ObjSet(0xf0e, 0xe, 2, 0);
                WaitSyncCounter(0x18);
                Routine_SoundEffect(0x25a);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0x9f1);
                WaitSyncCounter(0xf);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                ObjSet(0xf0e, 2, 0, 0);
                ObjSet(0xf0e, 0x10, 0, 0);
                ObjSet(0xf0e, 0x21, 2, 0);
                EventDurringTitle(0x9d1);
            case 0x9d1:
                MTG_EndEvent();
                gBattle->step = 0x9c5;
                continue;
            case 0x9d2:
                MTG_StartEvent();
                ObjSet(0x16, 0x21, 1, 0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x16, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                ObjSet(0x16, 0xe, 0xa, 0);
                ObjSet(0x16, 0x1b, 1, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x9f6);
                WaitSyncCounter(0xf);
                ObjSet(0x16, 0x15, 1, 0);
                WaitSyncCounter(0x1e);
                ObjSet(0x16, 0x21, 2, 0);
                MoveOnPlanTimer();
                EventDurringTitle(0x9d3);
            case 0x9d3:
                MTG_EndEvent();
                gBattle->step = 0x9c5;
                continue;
            case 0x9d4:
                MTG_StartEvent();
                ObjSet(0x23, 0x21, 1, 0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x23, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                ObjSet(0x23, 0xe, 0xa, 0);
                ObjSet(0x23, 0x1b, 1, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0x9fb);
                WaitSyncCounter(0xf);
                ObjSet(0x23, 0x15, 1, 0);
                WaitSyncCounter(0x1e);
                ObjSet(0x23, 0x21, 2, 0);
                MoveOnPlanTimer();
                EventDurringTitle(0x9d5);
            case 0x9d5:
                MTG_EndEvent();
                gBattle->step = 0x9c5;
                continue;
            case 0xa22:  /* L_020d253c */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0xa00);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0xa23);
            case 0xa23:  /* L_020d258c */
                MTG_GameOver(0x19, 0x9c4);
                EventDurringTitle(0xa24);
            case 0xa24:  /* L_020d25a0 */
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xb, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MessagePutAndWait(0xa05);
                WaitSyncCounter(0x3c);
                EventDurringTitle(0xa25);
            case 0xa25:  /* L_020d25f0 */
                MTG_GameOver(0x19, 0x9c4);
                EventDurringTitle(0xa26);
            case 0xa26:  /* L_020d2604 */
                MTG_StartEvent();
                ObjSet(0x2c, 0x21, 1, 0);
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0x2c, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                ObjSet(0x2c, 0xe, 0xa, 0);
                ObjSet(0x2c, 0x1b, 1, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(0xa0a);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                MTG_StartLastEvent(0x19);
                ObjSet_allclear();
                Routine_SetEvPos(3);
                WaitSyncCounter(0xa);
                ObjSet(0x2c, 6, 0x3a, 0);
                ObjSet(0x2c, 0xe, 0xa, 0);
                ObjSet(0x2c, 0x1b, 1, 0);
                CameraMoveAndWait(1, 0, 5, 0x15, -1, 0x2ee, -1);
                WaitSyncCounter(0xa);
                MTG_BGM_FadeOutAndChange(8);
                Routine_FadeInAll();
                WaitSyncCounter(0x3c);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                ObjSet(0x2c, 0xe, 0, 0);
                ObjSet(0x2c, 0x1b, 1, 0);
                WaitSyncCounter(0x1e);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x1e);
                ObjSet(0x2c, 1, 0xc8, 0);
                ObjSet(0x2c, 0x17, -1, 0);
                WaitSyncCounter(0x1e);
                ObjSet(0, 1, 0x1f4, 0);
                ObjSet(0, 0x17, -1, 0);
                WaitSyncUnit(0);
                WaitSyncCounter(0x1e);
                for (i = 0; i < 2; i++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x1e);
                ObjSet(0x2c, 0x17, -2, 0);
                CameraMove(0x3c, 1, 0, 0, 0x3e8, 0x370, 0xfa);
                WaitSyncUnit(0x2c);
                ObjSet(0x2c, 0x15, 1, 0);
                WaitSyncCounter(0xb4);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xf);
                WaitSyncCounter(0x3c);
                Routine_FadeOutAllByCount(0x3c);
                ObjSet(0x2c, 0x21, 2, 0);
                SetTitleNameNo(0x32);
                Scenario25_UnlockMemoEntries();
                TG_setPartyBeforeWorldmap(0x19);
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0xa27);
                Routine_SaveGo();
                EventDurringTitle(0xa27);
            case 0xa27:  /* L_020d28f0 */
                gBattle->nextScenarioNo_u16 = 0x1a;
                gBattle->scriptAwake        = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
                continue;
        }
    }
}
