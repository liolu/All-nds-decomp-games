/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"

void CameraMove(s32, s32, s32, s32, s32, s32, s32);
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
s32 CountEnemyUnit(void);
void EndScriptRoutine(void);
void EventDurringTitle(s32);
void GetHpOrResourceAndMax(s32, s32 *, s32 *);
s32 GetPlanTimer(void);
s32 GetUnitStatus(s32);
void HpBar_Status_IconOFF(void);
void HpBar_Status_IconON(void);
void InitializeOtherKuniAndUnit(void);
void InitializeSiteOfAreaMap(void);
void KuniNameSet(s32, s32);
void MTG_BGM_FadeOutAndChange(s32);
void MTG_BattleStart(s32, s32);
void MTG_BecomeDarkScreen(void);
void MTG_EndEvent(void);
void MTG_ReturnDarkScreen(void);
void MTG_SaveParaReset(void);
void MTG_StartEvent(void);
void MTG_StartLastEvent(s32);
void MessagePut(s32);
void MessagePutAndWait(s32);
void MoveOnPlanTimer(void);
void OS_SleepThread(s32);
void ObjSet(s32, s32, s32, s32);
void ObjSet_allclear(void);
void PutAreaMapUP_LCD(void);
void PutOnePlanePicUP_LCD(s32);
void ReleaseRetryData(void);
void Routine_CameraFree(void);
void Routine_FadeInAll(void);
void Routine_FadeInAllByCount(s32);
void Routine_FadeOutAll(void);
void Routine_FadeOutAllByCount(s32);
void Routine_KyotenChange(s32);
void Routine_MessageRect(s32, s32, s32, s32);
void Routine_SaveGo(void);
void Routine_SetEvPos(s32);
void Routine_SetEvPosFadeIn(void);
void Routine_SetEvPosMode(s32);
void Routine_ShakeScreen(s32, s32);
void Routine_SoundEffect(s32);
void Routine_StopSoundEffect(s32, s32);
void SG_judgeAdvantage(s32);
void SG_setParty(void);
void SelectCarisumaChar(void);
void SetAikyoEffectWithXYZ(s32, s32, s32, s32, s32, s32, s32);
void SetPlanTimer(s32);
void SetTitleNameNo(s32);
void SetUpSallyForCharNo(s32, s32);
void SiteSwitching(s32);
void StartPictureEvent(s32);
void StockDataForRetry(void);
void TG_BattleRestart(s32, s32);
void TG_eventTitle(s32);
void TG_objLookObj_withRelay(s32, s32);
void TG_partyLookObj_withRelay(s32);
void TG_setElementsBeforeWorldmap(s32);
void WaitSyncAikyoEffect(s32, s32);
void WaitSyncCamera(void);
void WaitSyncCounter(s32);
void WaitSyncUnit(s32);
void cameraTargetIconOFF(void);
void cameraTargetIconON(void);
s32 checkCanSeeUnit(s32);
void Scenario8_SetupLevelSettings(void);
s32 Scenario8_GetLevelParam94(void);
s32 Scenario8_GetLevelParam98(void);
s32 Scenario8_GetLevelParam9C(void);
void Scenario8_UnlockMemoEntries(void);
void Scenario8_GameOverUnit0Lost(void);
void Scenario8_GameOverUnit11Lost(void);
void Scenario8_GameOverUnit14Lost(void);
void Scenario8_TalkUnit14Alert(void);
void ChangeKuniNoForUnit(s32, s32);
void Routine_WorldMap2(s32);
typedef struct {
    s32 v[4];
} Values4;
typedef struct {
    s32 v[8];
} Values8;
extern Values8 gScenario8MemberPosTable;
extern Values4 gScenario8SpriteMode1UnitTable;

void Scenario8_Main(void) {
    Values8 memberPos;
    Values4 mode1Units;
    Values4 mode1Table;
    s32 otherHp;
    s32 otherHpMax;
    s32 hp;
    s32 hpMax;
    s32 i;
    s32 hpLimit;
    s32 j;
    s32 hpLimit2;
    s32 posIndex;

    memberPos  = gScenario8MemberPosTable;
    mode1Table = gScenario8SpriteMode1UnitTable;
    posIndex   = 0;
    for (;;) {
        switch (gBattle->step) {
            default:  /* L_020d0934 */
                ReleaseRetryData();
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x2c);
                Routine_WorldMap2(9);
                SetTitleNameNo(0xf);
                TG_eventTitle(8);
                InitializeOtherKuniAndUnit();
                Routine_KyotenChange(7);
                WaitSyncCounter(0xa);
                ObjSet_allclear();
                Routine_SetEvPos(0);
                Routine_SetEvPosMode(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                PutOnePlanePicUP_LCD(0);
                CameraMove(0x1e, 1, 0, 0, 0x3e8, 0xd2, 0xf0);
                WaitSyncCounter(0xa);
                MTG_BGM_FadeOutAndChange(0x22);
                Routine_FadeInAllByCount(0x60);
                Routine_MessageRect(2, 8, 0x1c, 8);
                MTG_BecomeDarkScreen();
                MessagePutAndWait(0x320);
                MTG_ReturnDarkScreen();
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x20, 1, 4, 0, -1, -1, -1);
                WaitSyncCounter(0x30);
                TG_objLookObj_withRelay(4, 4);
                WaitSyncCounter(0x20);
                TG_objLookObj_withRelay(4, 6);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x20, 1, 1, 0, -1, -1, -1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                CameraMoveAndWait(0x60, 0, 0xc, 0x20, -1, -1, 0xdc);
                WaitSyncCounter(0x40);
                MessagePut(-1);
                CameraMoveAndWait(0x1e0, 0, 0x18, 6, -1, -1, 0xdc);
                WaitSyncCounter(0x20);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                StockDataForRetry();
                EventDurringTitle(0x320);
            case 0x320:  /* L_020d0b50 */
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x28);
                InitializeSiteOfAreaMap();
                MTG_SaveParaReset();
                ObjSet_allclear();
                gBattle->scriptTime0 = Scenario8_GetLevelParam94();
                gBattle->scriptTime1 = Scenario8_GetLevelParam98();
                gBattle->scriptTime2 = Scenario8_GetLevelParam9C();
                InitializeOtherKuniAndUnit();
                Scenario8_SetupLevelSettings();
                SG_setParty();
                gBattle->mode_D0_13 = 4;
                SetUpSallyForCharNo(0, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                KuniNameSet(1, 8);
                WaitSyncCounter(0xa);
                PutAreaMapUP_LCD();
                for (i = 0, j = posIndex; i < 11; i++) {
                    if (i != 5 && i != 7 && GetUnitStatus(i) == 2) {
                        ObjSet(i, 7, memberPos.v[j], memberPos.v[j + 1]);
                        j += 2;
                        posIndex += 2;
                    }
                }
                ObjSet(0, 0x14, 0, 0);
                ObjSet(0xe, 0x14, 0, 0);
                CameraMove(0x20, 1, 0, 0, 0x3e8, 0x96, 0xbe);
                WaitSyncCounter(0xa);
                MTG_BGM_FadeOutAndChange(0x14);
                Routine_FadeInAll();
                MTG_BattleStart(0x10, 8);
                EventDurringTitle(0x32a);
            case 0x32a:  /* L_020d0cc4 */
                GetHpOrResourceAndMax(0xe, &hp, &hpMax);
                hpLimit = hpMax;
                if (checkCanSeeUnit(0xe) != 0 || checkCanSeeUnit(0xf0c) != 0 || checkCanSeeUnit(0xf0d) != 0 ||
                    checkCanSeeUnit(0xf0e) != 0) {
                    ChangeKuniNoForUnit(0xe, 2);
                    ChangeKuniNoForUnit(0xf0c, 2);
                    ChangeKuniNoForUnit(0xf0d, 2);
                    ChangeKuniNoForUnit(0xf0e, 2);
                    gBattle->step = 0x334;
                    continue;
                }
                if (GetUnitStatus(0) == 1 || GetUnitStatus(0) == 0) {
                    Scenario8_GameOverUnit0Lost();
                } else if (GetUnitStatus(0xB) == 1 || GetUnitStatus(0xB) == 0) {
                    Scenario8_GameOverUnit11Lost();
                } else if (GetUnitStatus(0xE) == 1) {
                    Scenario8_GameOverUnit14Lost();
                } else {
                    if (hp <= hpLimit >> 2 && gBattle->scriptVar0 == 0) {
                        Scenario8_TalkUnit14Alert();
                        gBattle->scriptVar0  = 1;
                        gBattle->scriptAwake = 0;
                        OS_SleepThread(0);
                        gBattle->step = 0x32a;
                        continue;
                    }
                    SG_judgeAdvantage(0x14);
                    gBattle->scriptAwake = 0;
                    OS_SleepThread(0);
                    gBattle->step = 0x32a;
                    continue;
                }
                EventDurringTitle(0x334);
            case 0x334:  /* L_020d0e9c */
                MTG_StartEvent();
                mode1Units = mode1Table;
                for (i = 0; i < 4; i++) {
                    ObjSet(mode1Units.v[i], 0x21, 1, 0);
                }
                WaitSyncCounter(0x10);
                TG_partyLookObj_withRelay(0xe);
                CameraMoveAndWait(0x30, 1, 0xe, 0, 0x3e8, 0x2ee, 0xbe);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x32a);
                WaitSyncCounter(0x10);
                TG_objLookObj_withRelay(0xf0c, 0xe);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                TG_objLookObj_withRelay(0xe, 0);
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x40, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x30);
                CameraMoveAndWait(0x40, 1, 0xe, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                if (GetUnitStatus(1) == 0x3) {
                    CameraMoveAndWait(0x20, 1, 1, 0, -1, -1, -1);
                }
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                if (GetUnitStatus(1) == 0x3) {
                    CameraMoveAndWait(0x30, 1, 0xe, 0, -1, -1, -1);
                }
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                TG_objLookObj_withRelay(0xe, 6);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(8);
                TG_objLookObj_withRelay(0, 0xe);
                CameraMoveAndWait(0x50, 1, 0, 0, -1, -1, -1);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_BattleRestart(0x11, 0x1d);
                WaitSyncCounter(gBattle->scriptTime0 * 0x3C);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(1);
                EventDurringTitle(0x33e);
            case 0x33e:  /* L_020d1118 */
                GetHpOrResourceAndMax(0xe, &hp, &hpMax);
                hpLimit = hpMax;
                if (CountEnemyUnit() == 0) {
                    WaitSyncCounter(gBattle->scriptTime1 * 0x3C);
                    gBattle->step = 0x348;
                    continue;
                }
                if (GetUnitStatus(0) == 1 || GetUnitStatus(0) == 0) {
                    Scenario8_GameOverUnit0Lost();
                } else if (GetUnitStatus(0xB) == 1 || GetUnitStatus(0xB) == 0) {
                    Scenario8_GameOverUnit11Lost();
                } else if (GetUnitStatus(0xE) == 1) {
                    Scenario8_GameOverUnit14Lost();
                } else {
                    if (hp <= hpLimit >> 2 && gBattle->scriptVar0 == 0) {
                        Scenario8_TalkUnit14Alert();
                        gBattle->scriptVar0  = 1;
                        gBattle->scriptAwake = 0;
                        OS_SleepThread(0);
                        gBattle->step = 0x33e;
                        continue;
                    }
                    SG_judgeAdvantage(0x14);
                    gBattle->scriptAwake = 0;
                    OS_SleepThread(0);
                    gBattle->step = 0x33e;
                    continue;
                }
                EventDurringTitle(0x348);
            case 0x348:
                MTG_StartEvent();
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(2);
                ObjSet(0x21, 0xe, 0, 0);
                ObjSet(0x21, 0x1b, 1, 0);
                ObjSet(0x21, 0x21, 1, 0);
                WaitSyncCounter(0x20);
                if (GetUnitStatus(1) == 0x3) {
                    CameraMoveAndWait(0x20, 1, 1, 0, -1, -1, -1);
                }
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x334);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_partyLookObj_withRelay(0x21);
                TG_objLookObj_withRelay(0xe, 0x21);
                if (GetUnitStatus(1) == 3) {
                    TG_objLookObj_withRelay(0x21, 1);
                } else {
                    TG_objLookObj_withRelay(0x21, 0);
                }
                CameraMove(0x50, 1, 0x21, 0, 0x3e8, 0x1c2, 0xbe);
                WaitSyncCamera();
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                if (GetUnitStatus(1) == 0x3) {
                    CameraMoveAndWait(0x20, 1, 1, 0, -1, -1, -1);
                }
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                Routine_SoundEffect(0x26e);
                CameraMove(0x20, 1, 3, 0, -1, -1, -1);
                WaitSyncCamera();
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MTG_BGM_FadeOutAndChange(0x13);
                Routine_FadeOutAllByCount(0x60);
                StartPictureEvent(0x50);
                CameraMoveAndWait(0x20, 1, 0, 0, -1, -1, -1);
                Routine_FadeInAllByCount(0x40);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(3);
                ObjSet(0x21, 0x14, 0, 0);
                ObjSet(0x21, 0x1b, 0, 0);
                SetPlanTimer(0);
                MoveOnPlanTimer();
                TG_BattleRestart(0x12, 0x1d);
                EventDurringTitle(0x352);
            case 0x352:  /* L_020d1524 */
                GetHpOrResourceAndMax(0xe, &hp, &hpMax);
                hpLimit2 = hpMax;
                GetHpOrResourceAndMax(0x21, &otherHp, &otherHpMax);
                if (otherHp <= (otherHpMax >> 2) * 3 || GetPlanTimer() >= gBattle->scriptTime2) {
                    gBattle->step = 0x35c;
                    continue;
                }
                if (GetUnitStatus(0) == 1 || GetUnitStatus(0) == 0) {
                    Scenario8_GameOverUnit0Lost();
                } else if (GetUnitStatus(0xB) == 1 || GetUnitStatus(0xB) == 0) {
                    Scenario8_GameOverUnit11Lost();
                } else if (GetUnitStatus(0xE) == 1) {
                    Scenario8_GameOverUnit14Lost();
                } else {
                    if (hp <= hpLimit2 >> 2 && gBattle->scriptVar0 == 0) {
                        Scenario8_TalkUnit14Alert();
                        gBattle->scriptVar0  = 1;
                        gBattle->scriptAwake = 0;
                        OS_SleepThread(0);
                        gBattle->step = 0x352;
                        continue;
                    }
                    SG_judgeAdvantage(0x13);
                    gBattle->scriptAwake = 0;
                    OS_SleepThread(0);
                    gBattle->step = 0x352;
                    continue;
                }
                EventDurringTitle(0x35c);
            case 0x35c:
                MTG_StartEvent();
                WaitSyncCounter(0x20);
                CameraMove(0x20, 1, 0xf1f, 0, -1, -1, -1);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(4);
                WaitSyncCamera();
                WaitSyncCounter(0x30);
                MessagePutAndWait(0x348);
                WaitSyncCounter(0x10);
                if (GetUnitStatus(1) == 0x3) {
                    CameraMoveAndWait(0x20, 1, 1, 0, -1, -1, -1);
                    TG_objLookObj_withRelay(1, 0);
                }
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                if (GetUnitStatus(1) == 0x3) {
                    CameraMoveAndWait(0x20, 1, 0, 0, -1, -1, -1);
                    TG_objLookObj_withRelay(0, 1);
                }
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                TG_objLookObj_withRelay(0, 0x21);
                WaitSyncCounter(0x10);
                if (gGameData->nations[gBattle->myNation].gaia < 0x14) {
                    WaitSyncCounter(0x30);
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0x10);
                    CameraMoveAndWait(0x20, 1, 0xe, 0, -1, -1, -1);
                    WaitSyncCounter(0x20);
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0x10);
                    TG_objLookObj_withRelay(0, 0xe);
                    CameraMoveAndWait(0x20, 1, 0, 0, -1, -1, -1);
                    WaitSyncCounter(0x20);
                    MessagePutAndWait(-1);
                    TG_objLookObj_withRelay(0, 0x21);
                    gGameData->nations[gBattle->myNation].gaia += 0x14;
                }
                MTG_EndEvent();
                EventDurringTitle(0x366);
            case 0x366:  /* L_020d1944 */
                GetHpOrResourceAndMax(0xe, &hp, &hpMax);
                hpLimit = hpMax;
                if (GetUnitStatus(0x21) == 1) {
                    CameraMoveAndWait(0x30, 1, 0x21, 0, -1, -1, -1);
                    WaitSyncCounter(0x20);
                    gBattle->step = 0x370;
                    continue;
                }
                if (GetUnitStatus(0) == 1 || GetUnitStatus(0) == 0) {
                    Scenario8_GameOverUnit0Lost();
                } else if (GetUnitStatus(0xB) == 1 || GetUnitStatus(0xB) == 0) {
                    Scenario8_GameOverUnit11Lost();
                } else if (GetUnitStatus(0xE) == 1) {
                    Scenario8_GameOverUnit14Lost();
                } else {
                    if (hp <= hpLimit >> 2 && gBattle->scriptVar0 == 0) {
                        Scenario8_TalkUnit14Alert();
                        gBattle->scriptVar0  = 1;
                        gBattle->scriptAwake = 0;
                        OS_SleepThread(0);
                        gBattle->step = 0x366;
                        continue;
                    }
                    SG_judgeAdvantage(0x13);
                    gBattle->scriptAwake = 0;
                    OS_SleepThread(0);
                    gBattle->step = 0x366;
                    continue;
                }
                EventDurringTitle(0x370);
            case 0x370:
                MTG_StartEvent();
                ObjSet(0x21, 0xe, 9, 0);
                WaitSyncUnit(0x21);
                ObjSet(0x21, 0xe, 0x10, 0);
                CameraMoveAndWait(0x40, 1, 0x21, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                TG_objLookObj_withRelay(0x21, 0);
                MessagePutAndWait(0x36d);
                WaitSyncCounter(0x10);
                MTG_StartLastEvent(8);
                MTG_BGM_FadeOutAndChange(0x22);
                Routine_FadeOutAllByCount(0x60);
                ObjSet_allclear();
                Routine_SetEvPos(5);
                Routine_SetEvPosMode(0);
                SiteSwitching(2);
                CameraMoveAndWait(0x1e, 1, 0, 0, 0x3e8, 0x1c2, 0xbe);
                WaitSyncCounter(0xa);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                Routine_FadeInAllByCount(0x30);
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x40, 1, 0x21, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                ObjSet(0x21, 0xe, 0, 0);
                WaitSyncCounter(0x20);
                TG_objLookObj_withRelay(0x21, 1);
                MessagePutAndWait(0x35c);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(8);
                Routine_ShakeScreen(1, 0);
                Routine_SoundEffect(0x275);
                TG_objLookObj_withRelay(1, 6);
                WaitSyncCounter(0x20);
                TG_objLookObj_withRelay(1, 0);
                CameraMoveAndWait(0x20, 1, 0x21, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                TG_objLookObj_withRelay(0x21, 6);
                WaitSyncCounter(0x20);
                TG_objLookObj_withRelay(0x21, 2);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x20, 0, 0x1d, 0xb, -1, -1, -1);
                WaitSyncCounter(0x40);
                Routine_ShakeScreen(0, 0);
                Routine_StopSoundEffect(0x275, 0x1e);
                WaitSyncCounter(0x80);
                Routine_SetEvPos(6);
                ObjSet(0x2f, 0x24, 0, 0);
                ObjSet(0x2f, 0x26, 0, 0);
                ObjSet(0x2f, 0x12, 0, 0);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0x96, 0x2f, 0, 0, 0, 0, 0);
                WaitSyncAikyoEffect(-1, -1);
                ObjSet(0x2f, 0x26, 1, 0);
                ObjSet(0x2f, 0x13, 0, 0);
                MTG_BGM_FadeOutAndChange(0x30);
                TG_partyLookObj_withRelay(0x2f);
                TG_objLookObj_withRelay(0x21, 0x2f);
                TG_objLookObj_withRelay(0xe, 0x2f);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x40, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x30);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x30);
                CameraMoveAndWait(0x20, 0, 0x1c, 0xc, -1, -1, -1);
                WaitSyncCounter(0x20);
                Routine_SetEvPos(7);
                ObjSet(0x22, 0x24, 0, 0);
                ObjSet(0x22, 0x26, 0, 0);
                ObjSet(0x22, 0x12, 0, 0);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0x98, 0x22, 0, 0, 0, 0, 0);
                WaitSyncAikyoEffect(-1, -1);
                ObjSet(0x22, 0x26, 1, 0);
                ObjSet(0x22, 0x13, 0, 0);
                TG_objLookObj_withRelay(0x21, 0x22);
                WaitSyncCounter(0x40);
                TG_partyLookObj_withRelay(0x22);
                CameraMoveAndWait(0x40, 1, 0x21, 0, -1, -1, -1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x40, 1, 0x22, 0, -1, -1, -1);
                WaitSyncCounter(0x30);
                TG_objLookObj_withRelay(0x22, 0x21);
                WaitSyncCounter(0x20);
                TG_objLookObj_withRelay(0x22, 0);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                EventDurringTitle(0x37a);
            case 0x37a:  /* L_020d1fd0 */
                WaitSyncCounter(0x10);
                TG_partyLookObj_withRelay(0x22);
                TG_objLookObj_withRelay(0x21, 0x22);
                TG_objLookObj_withRelay(0xe, 0x22);
                CameraMoveAndWait(0x40, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x30);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x40, 1, 0x22, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x30, 1, 0x21, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x20, 1, 1, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x20, 1, 0x21, 0, -1, -1, -1);
                WaitSyncCounter(0x30);
                MessagePutAndWait(-1);
                ObjSet(0x21, 1, 0x258, 0);
                ObjSet(0x21, 0xb, 0x22, 0);
                WaitSyncUnit(0x21);
                ObjSet(0x21, 1, 0xc8, 0);
                ObjSet(0x21, 0x15, 1, 0);
                CameraMoveAndWait(0x20, 1, 0xf23, 0, -1, -1, -1);
                TG_objLookObj_withRelay(0xf23, 6);
                WaitSyncCounter(1);
                TG_objLookObj_withRelay(0xf24, 6);
                WaitSyncCounter(0x30);
                TG_objLookObj_withRelay(0xf23, 0xf24);
                WaitSyncCounter(1);
                TG_objLookObj_withRelay(0xf24, 0xf23);
                WaitSyncCounter(0x40);
                TG_objLookObj_withRelay(0xf23, 0);
                WaitSyncCounter(1);
                TG_objLookObj_withRelay(0xf24, 0);
                WaitSyncCounter(0x50);
                ObjSet(0xf23, 1, 0x258, 0);
                ObjSet(0xf24, 1, 0x258, 0);
                ObjSet(0xf23, 0xb, 0x22, 0);
                TG_objLookObj_withRelay(0xf24, 6);
                WaitSyncUnit(0xf23);
                ObjSet(0xf23, 1, 0xc8, 0);
                ObjSet(0xf23, 0x15, 1, 0);
                WaitSyncUnit(0xf24);
                ObjSet(0xf24, 1, 0xc8, 0);
                ObjSet(0xf24, 0x15, 1, 0);
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x20, 1, 0x22, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                ObjSet(0x22, 0x15, 1, 0);
                WaitSyncCounter(0x40);
                MTG_BGM_FadeOutAndChange(0x22);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(8);
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x20, 1, 0xf25, 0, -1, -1, -1);
                WaitSyncCounter(0x10);
                ObjSet(0xf25, 1, 0x258, 0);
                ObjSet(0xf25, 0xc, 8, 0);
                WaitSyncUnit(0xf25);
                TG_objLookObj_withRelay(0xf25, 0xe);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_objLookObj_withRelay(0xe, 0xf25);
                Routine_FadeOutAllByCount(0x40);
                WaitSyncCounter(0x40);
                StartPictureEvent(0x51);
                Scenario8_UnlockMemoEntries();
                SetTitleNameNo(0x10);
                TG_setElementsBeforeWorldmap(8);
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0x383);
                Routine_SaveGo();
                EventDurringTitle(0x383);
            case 0x383:  /* L_020d2408 */
                SiteSwitching(0);
                Routine_CameraFree();
                cameraTargetIconON();
                HpBar_Status_IconON();
                gBattle->nextScenarioNo_u16 = 9;
                gBattle->scriptAwake        = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
                continue;
        }
    }
}
