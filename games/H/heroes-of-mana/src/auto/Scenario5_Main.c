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
void MessagePutAndWait(s32);
void MoveOnPlanTimer(void);
void OS_SleepThread(s32);
void ObjSet(s32, s32, s32, s32);
void ObjSet_allclear(void);
void PutAreaMapUP_LCD(void);
void PutOnePlanePicUP_LCD(s32);
void ReleaseRetryData(void);
void Routine_FadeInAll(void);
void Routine_FadeInAllByCount(s32);
void Routine_FadeOutAll(void);
void Routine_FadeOutAllByCount(s32);
void Routine_KyotenChange(s32);
void Routine_MessageRect(s32, s32, s32, s32);
void Routine_SetEvPos(s32);
void Routine_SetEvPosFadeIn(void);
void Routine_SetEvPosMode(s32);
void Routine_SoundEffect(s32);
void Routine_StopSoundEffect(s32, s32);
void Routine_WorldMap2(s32);
void SG_judgeAdvantage(s32);
void SG_setParty(void);
void SelectCarisumaChar(void);
void SetLogicNoForShipIn(s32, s32);
void SetPlanTimer(s32);
void SetTitleNameNo(s32);
void SetUpSallyForCharNo(s32, s32);
void SiteSwitching(s32);
void StartPictureEvent(s32);
void StockDataForRetry(void);
void StopPlanTimer(void);
void TG_eventTitle(s32);
void TG_objLookObj_withRelay(s32, s32);
void TG_setObjDirection_withRelay(s32, s32);
void TG_setPartyDirection_withRelay(s32);
void WaitSyncCounter(s32);
void WaitSyncUnit(s32);
void cameraTargetIconOFF(void);
u32 Scenario5_SetupLevelSettings(void);
void Scenario5_SetEnemyGroupAiMode(s32);
s32 Scenario5_GetLevelParam94(void);
s32 Scenario5_GetLevelParam98(void);
s32 Scenario5_GetLevelParam9C(void);
void Scenario5_GameOverUnit0Lost(void);
void Scenario5_GameOverUnit11Lost(void);
void Scenario5_TalkUnit2Alert(void);
void Scenario5_GameOverUnit9Lost(void);
void Scenario5_GameOverUnit13Lost(void);
void Scenario5_TalkUnit9Alert(void);
void Scenario5_TalkUnit13Alert(void);

typedef struct {
    s32 battle[2];
} Values2;
typedef struct {
    s32 battle[3];
} Values3;
typedef struct {
    s32 battle[4];
} Values4;
typedef struct {
    s32 battle[5];
} Values5;
typedef struct {
    s32 battle[7];
} Values7;
extern Values5 gScenario5PartyXTable;
extern Values5 gScenario5PartyZTable;
extern Values2 gScenario5MoveZUnitTable;
extern Values7 gScenario5SpriteMode1UnitTable;
extern Values5 gScenario5SpriteMode2UnitTable;
extern Values4 gScenario5EventUnitTable;
extern Values3 gScenario5MoveXUnitTable;

void Scenario5_Main(void) {
    Values5 partyX;
    Values5 partyZ;
    Values7 mode1Units;
    Values5 mode2Units;
    Values4 eventUnits;
    Values3 moveXUnits;
    Values7 mode1Table;
    Values5 mode2Table;
    Values4 eventTable;
    Values3 moveXTable;
    s32 hpA;
    s32 hpMaxA;
    s32 hpB;
    s32 hpMaxB;
    Values2 moveZUnits;
    Values2 moveZTable;
    s32 i;
    s32 j;
    s32 hpALimit;
    s32 hpBLimit;
    s32 hpBLimit2;
    s32 hpALimit2;
    BattleState *battle;

    partyX     = gScenario5PartyXTable;
    partyZ     = gScenario5PartyZTable;
    mode1Table = gScenario5SpriteMode1UnitTable;
    mode2Table = gScenario5SpriteMode2UnitTable;
    eventTable = gScenario5EventUnitTable;
    moveZTable = gScenario5MoveZUnitTable;
    moveXTable = gScenario5MoveXUnitTable;
    for (;;) {
        switch (gBattle->step) {
            default:  /* L_020d0b20 */
                ReleaseRetryData();
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x2c);
                Routine_WorldMap2(5);
                SetTitleNameNo(9);
                TG_eventTitle(5);
                InitializeOtherKuniAndUnit();
                Routine_KyotenChange(0x20);
                WaitSyncCounter(0xa);
                MTG_BGM_FadeOutAndChange(0x20);
                EventDurringTitle(0xc8);
            case 0xc8:  /* L_020d0b6c */
                StartPictureEvent(0x32);
                ObjSet_allclear();
                Routine_SetEvPos(0);
                Routine_SetEvPosMode(0);
                WaitSyncCounter(0xa);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                PutOnePlanePicUP_LCD(0);
                CameraMove(0x1e, 1, 1, 0, 0x3e8, 0x2ee, 0xbe);
                WaitSyncCounter(0xa);
                WaitSyncCounter(0x20);
                Routine_FadeInAllByCount(0x40);
                Routine_MessageRect(3, 0xa, 0x1a, 8);
                MTG_BecomeDarkScreen();
                MessagePutAndWait(0x1f6);
                MTG_ReturnDarkScreen();
                WaitSyncCounter(0x80);
                CameraMoveAndWait(0xa0, 1, 0x17, 0, -1, -1, -1);
                WaitSyncCounter(0x50);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x40, 1, 1, 0, -1, -1, -1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0xa0, 1, 0x17, 0, -1, -1, -1);
                WaitSyncCounter(0xa0);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                ObjSet(0x17, 0x17, 0, 1);
                WaitSyncUnit(0x17);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                TG_setObjDirection_withRelay(0x17, 6);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                TG_setObjDirection_withRelay(0x17, 0);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                EventDurringTitle(0x1f9);
            case 0x1f9:  /* L_020d0d58 */
                Routine_FadeOutAllByCount(0x60);
                Routine_KyotenChange(4);
                ObjSet_allclear();
                Routine_SetEvPos(1);
                Routine_SetEvPos(0xd);
                Routine_SetEvPosMode(0);
                PutOnePlanePicUP_LCD(0);
                CameraMoveAndWait(0x20, 0, 0x12, 3, 0x3e8, 0x1c2, 0xbe);
                WaitSyncCounter(0xa);
                WaitSyncCounter(0xa);
                Routine_FadeInAllByCount(0x40);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x40, 1, 1, 0, -1, -1, -1);
                TG_objLookObj_withRelay(3, 1);
                WaitSyncCounter(0x30);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x40, 1, 2, 0, -1, -1, -1);
                WaitSyncCounter(0x30);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(2);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x30, 1, 9, 0, -1, -1, -1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                for (i = 0; i < 7; i++) {
                    if (i != 5) {
                        TG_objLookObj_withRelay(i, 9);
                        WaitSyncCounter(2);
                    }
                }
                WaitSyncCounter(0x10);
                ObjSet(9, 0xf, 0, 0);
                ObjSet(9, 0x17, 0, 2);
                WaitSyncUnit(9);
                ObjSet(9, 0x10, 0, 0);
                for (i = 0; i < 7; i++) {
                    if (i != 5) {
                        TG_objLookObj_withRelay(i, 9);
                        WaitSyncCounter(2);
                    }
                }
                WaitSyncCounter(0x30);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_objLookObj_withRelay(9, 2);
                WaitSyncCounter(0x30);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(8);
                MessagePutAndWait(-1);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(3);
                for (i = 0; i < 7; i++) {
                    if (i != 5) {
                        TG_objLookObj_withRelay(i, 0xd);
                        WaitSyncCounter(2);
                    }
                }
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x30, 1, 0x18, 0, -1, -1, -1);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                ObjSet(0xd, 1, 0x190, 0);
                CameraMoveAndWait(0x30, 1, 0xd, 0, -1, -1, -1);
                ObjSet(0xd, 0xc, 1, 0);
                WaitSyncUnit(0xd);
                TG_objLookObj_withRelay(2, 0xd);
                WaitSyncCounter(0x10);
                ObjSet(0xd, 1, 0xc8, 0);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                ObjSet(0x18, 1, 0x190, 0);
                ObjSet(0x18, 0xc, 2, 0);
                WaitSyncUnit(0x18);
                TG_objLookObj_withRelay(0x18, 2);
                TG_objLookObj_withRelay(2, 0x18);
                WaitSyncCounter(0x10);
                ObjSet(0x18, 1, 0xc8, 0);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                CameraMoveAndWait(0x30, 1, 2, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                TG_objLookObj_withRelay(0, 0x18);
                WaitSyncCounter(0x10);
                TG_objLookObj_withRelay(0, 2);
                WaitSyncCounter(0x30);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_objLookObj_withRelay(2, 0);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_objLookObj_withRelay(2, 0xd);
                WaitSyncCounter(0x60);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                EventDurringTitle(0x1fe);
            case 0x1fe:  /* L_020d1234 */
                Routine_FadeOutAllByCount(0x60);
                ObjSet_allclear();
                CameraMove(0x1e, 0, 0x13, 0x14, 0x3e8, 0x2ee, 0xbe);
                WaitSyncCounter(0xa);
                MTG_BGM_FadeOutAndChange(0xa);
                StartPictureEvent(0x33);
                MTG_BGM_FadeOutAndChange(4);
                Routine_SoundEffect(0x258);
                StartPictureEvent(0x34);
                Routine_KyotenChange(4);
                ObjSet_allclear();
                Routine_SetEvPos(4);
                Routine_SetEvPos(6);
                Routine_SetEvPos(0xb);
                Routine_SetEvPosMode(0);
                PutOnePlanePicUP_LCD(0);
                CameraMoveAndWait(2, 0, 0xa, 5, 0x3e8, 0x1c2, 0xd2);
                ObjSet(0xb, 7, 0xb, 0x12);
                WaitSyncCounter(0xa);
                ObjSet(0xf0a, 7, 0xa, 6);
                ObjSet(0xf0b, 7, 0xb, 5);
                ObjSet(0xf0a, 3, 0x8009, 0);
                ObjSet(0xf0b, 3, 0x8009, 0);
                ObjSet(0xb, 0x11, 0x10000, 1);
                ObjSet(0xb, 0x12, 0, 0);
                mode1Units = mode1Table;
                for (i = 0; i < 7; i++) {
                    ObjSet(mode1Units.battle[i], 0x21, 1, 0);
                }
                WaitSyncCounter(0xa);
                Routine_FadeInAllByCount(0x40);
                Routine_SoundEffect(0x258);
                ObjSet(0xb, 4, 0, 0);
                ObjSet(0xb, 1, 0x320, 0);
                ObjSet(0xb, 0xc, 5, 0);
                WaitSyncCounter(0x60);
                Routine_StopSoundEffect(0x258, 0x258);
                WaitSyncUnit(0xb);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(0xc);
                ObjSet(0xb, 0xc, 0, 0);
                WaitSyncUnit(0xb);
                ObjSet(0xb, 0x15, 1, 0);
                CameraMove(0x40, 1, 2, 0, -1, -1, -1);
                MessagePutAndWait(0x226);
                CameraMoveAndWait(0x60, 1, 0xd, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                TG_objLookObj_withRelay(0xd, 2);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x60, 1, 9, 0, -1, -1, -1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                CameraMoveAndWait(0x20, 1, 9, 0, 0x384, -1, -1);
                ObjSet(9, 0xe, 2, 0);
                Routine_SoundEffect(0x1b7);
                WaitSyncCounter(0x10);
                ObjSet(0xf0a, 0xe, 9, 0);
                ObjSet(0xf0a, 0x1b, 1, 0);
                Routine_SoundEffect(0x6c);
                WaitSyncCounter(0x10);
                TG_objLookObj_withRelay(9, 0xf0b);
                WaitSyncCounter(8);
                ObjSet(9, 0xe, 2, 0);
                Routine_SoundEffect(0x1b7);
                WaitSyncCounter(0x10);
                ObjSet(0xf0b, 0xe, 9, 0);
                ObjSet(0xf0b, 0x1b, 1, 0);
                Routine_SoundEffect(0x6c);
                WaitSyncUnit(0xf0b);
                CameraMoveAndWait(0x20, 1, 9, 0, 0x3e8, -1, -1);
                WaitSyncCounter(0x20);
                ObjSet(0xf0a, 0x15, 1, 0);
                WaitSyncCounter(0x20);
                ObjSet(0xf0b, 0x15, 1, 0);
                WaitSyncCounter(0x40);
                ObjSet(0xf0a, 0x1b, 0, 0);
                ObjSet(0xf0b, 0x1b, 0, 0);
                TG_objLookObj_withRelay(9, 2);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                Routine_SoundEffect(0x258);
                Routine_SetEvPos(5);
                ObjSet(0xf09, 0x21, 1, 0);
                ObjSet(0xf09, 7, 0xe, 0x13);
                ObjSet(0xf09, 3, 6, 0);
                ObjSet(0xf09, 0x11, 0x10000, 1);
                ObjSet(0xf09, 1, 0x190, 0);
                ObjSet(0xf09, 0x12, 0, 0);
                WaitSyncCounter(4);
                ObjSet(0xf09, 0xb, 0x13, 0);
                CameraMoveAndWait(0x30, 0, 0x14, 0x13, -1, -1, -1);
                WaitSyncCounter(0x28);
                Routine_StopSoundEffect(0x258, 0x12c);
                WaitSyncUnit(0xf09);
                ObjSet(0xf09, 0x16, 0x27, 0x13);
                Routine_SetEvPos(0xa);
                for (i = 0; i < 3; i++) {
                    ObjSet(i + 0xF10, 0x21, 1, 0);
                }
                WaitSyncCounter(0x50);
                Routine_SoundEffect(0x258);
                Routine_SetEvPos(7);
                ObjSet(0xf0c, 0x21, 1, 0);
                ObjSet(0xf0c, 7, 0x1b, 0x12);
                ObjSet(0xf0c, 3, 4, 0);
                ObjSet(0xf0c, 0x11, 0x10000, 1);
                ObjSet(0xf0c, 1, 0x190, 0);
                ObjSet(0xf0c, 0x12, 0, 0);
                WaitSyncCounter(4);
                ObjSet(0xf0c, 0xc, 0xd, 0);
                CameraMoveAndWait(0x30, 0, 0x1b, 0xc, -1, -1, -1);
                WaitSyncCounter(0x28);
                Routine_StopSoundEffect(0x258, 0x12c);
                WaitSyncUnit(0xf0c);
                ObjSet(0xf0c, 0x16, 0x1b, 0);
                Routine_SetEvPos(8);
                for (i = 0; i < 2; i++) {
                    ObjSet(i + 0xF0D, 0x21, 1, 0);
                }
                WaitSyncCounter(0x50);
                Routine_SoundEffect(0x258);
                Routine_SetEvPos(9);
                ObjSet(0xf0f, 0x21, 1, 0);
                ObjSet(0xf0f, 7, 0xa, 0x13);
                ObjSet(0xf0f, 3, 4, 0);
                ObjSet(0xf0f, 0x11, 0x10000, 1);
                ObjSet(0xf0f, 1, 0x190, 0);
                ObjSet(0xf0f, 0x12, 0, 0);
                WaitSyncCounter(4);
                ObjSet(0xf0f, 0xc, 0xd, 0);
                CameraMoveAndWait(0x30, 0, 0xb, 0xc, -1, -1, -1);
                WaitSyncCounter(0x28);
                Routine_StopSoundEffect(0x258, 0x12c);
                WaitSyncUnit(0xf0f);
                ObjSet(0xf0f, 0x16, 0xa, 0);
                Routine_SetEvPos(6);
                for (i = 0; i < 2; i++) {
                    ObjSet(i + 0xF0A, 0x21, 1, 0);
                }
                WaitSyncCounter(0x30);
                CameraMoveAndWait(0x30, 1, 2, 0, -1, -1, -1);
                MessagePutAndWait(-1);
                Routine_FadeOutAll();
                mode2Units = mode2Table;
                for (i = 0; i < 5; i++) {
                    ObjSet(mode2Units.battle[i], 0x21, 2, 0);
                }
                for (i = 0; i < 10; i++) {
                    ObjSet(i + 0xF0A, 0x21, 2, 0);
                }
                StockDataForRetry();
                EventDurringTitle(0x203);
            case 0x203:  /* L_020d1b4c */
                MTG_BGM_FadeOutAndChange(0x28);
                InitializeOtherKuniAndUnit();
                InitializeSiteOfAreaMap();
                MTG_SaveParaReset();
                ObjSet_allclear();
                gBattle->scriptTime0 = Scenario5_GetLevelParam94();
                gBattle->scriptTime1 = Scenario5_GetLevelParam98();
                gBattle->scriptTime2 = Scenario5_GetLevelParam9C();
                SiteSwitching(0);
                KuniNameSet(1, 8);
                Scenario5_SetupLevelSettings();
                SG_setParty();
                gBattle->mode_D0_13 = 4;
                SetUpSallyForCharNo(0, 2);
                SetUpSallyForCharNo(2, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(4);
                Routine_SetEvPos(6);
                Routine_SetEvPos(8);
                Routine_SetEvPos(0xa);
                Routine_SetEvPos(0xc);
                Routine_SetEvPos(0xd);
                Routine_SetEvPos(0xe);
                WaitSyncCounter(0xa);
                PutAreaMapUP_LCD();
                j = 0;
                if (GetUnitStatus(2) == 2) {
                    ObjSet(2, 7, partyX.battle[j], partyZ.battle[j]);
                    j++;
                }
                if (GetUnitStatus(0) == 2) {
                    ObjSet(0, 7, partyX.battle[j], partyZ.battle[j]);
                    j++;
                }
                if (GetUnitStatus(1) == 2) {
                    ObjSet(1, 7, partyX.battle[j], partyZ.battle[j]);
                    j++;
                }
                if (GetUnitStatus(4) == 2) {
                    ObjSet(4, 7, partyX.battle[j], partyZ.battle[j]);
                    j++;
                }
                if (GetUnitStatus(3) == 2) {
                    ObjSet(3, 7, partyX.battle[j], partyZ.battle[j]);
                    j++;
                }
                if (GetUnitStatus(6) == 2) {
                    ObjSet(6, 7, partyX.battle[j], partyZ.battle[j]);
                }
                ObjSet(0, 0x14, 0, 0);
                ObjSet(2, 0x14, 0, 0);
                ObjSet(9, 0x14, 0, 0);
                ObjSet(0xd, 0x14, 0, 0);
                CameraMoveAndWait(0x30, 1, 2, 0, 0x3e8, 0x1c2, 0xbe);
                WaitSyncCounter(0xa);
                MTG_BGM_FadeOutAndChange(0x10);
                Routine_FadeInAll();
                MTG_BattleStart(0xc, 5);
                EventDurringTitle(0x208);
            case 0x208:  /* L_020d1dec */
                GetHpOrResourceAndMax(9, &hpA, &hpMaxA);
                GetHpOrResourceAndMax(0xD, &hpB, &hpMaxB);
                hpALimit = hpMaxA;
                hpBLimit = hpMaxB;
                if (CountEnemyUnit() == 0) {
                    WaitSyncCounter(gBattle->scriptTime0 * 0x3C);
                    gBattle->step = 0x212;
                    continue;
                }
                if (GetUnitStatus(9) == 1) {
                    Scenario5_GameOverUnit9Lost();
                } else if (GetUnitStatus(0xD) == 1) {
                    Scenario5_GameOverUnit13Lost();
                } else if (GetUnitStatus(0) == 1 || GetUnitStatus(0) == 0) {
                    Scenario5_GameOverUnit0Lost();
                } else if (GetUnitStatus(0xB) == 1 || GetUnitStatus(0xB) == 0) {
                    Scenario5_GameOverUnit11Lost();
                } else if (GetUnitStatus(2) == 1 && gBattle->scriptVar0 == 0) {
                    gBattle->scriptVar0 = 1;
                    Scenario5_TalkUnit2Alert();
                    gBattle->scriptAwake = 0;
                    OS_SleepThread(0);
                    gBattle->step = 0x208;
                    continue;
                } else if (hpA <= hpALimit >> 2 && gBattle->scriptVar1 == 0) {
                    Scenario5_TalkUnit9Alert();
                    gBattle->scriptVar1  = 1;
                    gBattle->scriptAwake = 0;
                    OS_SleepThread(0);
                    gBattle->step = 0x208;
                    continue;
                } else if (hpB <= hpBLimit >> 2 && gBattle->scriptVar2 == 0) {
                    Scenario5_TalkUnit13Alert();
                    gBattle->scriptVar2  = 1;
                    gBattle->scriptAwake = 0;
                    OS_SleepThread(0);
                    gBattle->step = 0x208;
                    continue;
                }
                SG_judgeAdvantage(0x10);
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x208;
                continue;
            case 0x212:  /* L_020d2078 */
                MTG_StartEvent();
                KuniNameSet(1, 4);
                gGameData->nations[4].gaia  = 0;
                gGameData->nations[4].trent = 0;
                SetLogicNoForShipIn(1, 0);
                WaitSyncCounter(0x20);
                Routine_SoundEffect(0x258);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(0x16);
                ObjSet(0x10, 0xf, 0, 0);
                ObjSet(0x10, 0x21, 1, 0);
                ObjSet(0x10, 0x11, 0x10000, 1);
                if (GetUnitStatus(3) == 0x3) {
                    TG_setObjDirection_withRelay(3, 0);
                }
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x22b);
                Routine_StopSoundEffect(0x258, 0x258);
                CameraMoveAndWait(0x40, 1, 0x10, 0, 0x352, 0x41a, 0xf0);
                CameraMoveAndWait(0x10e, 1, 0x10, 0, -1, 0x2ee, 0xf0);
                WaitSyncCounter(0x20);
                ObjSet(0x10, 1, 0x190, 0);
                ObjSet(0x10, 0x12, 0, 0);
                ObjSet(0x10, 0xc, 0, 0);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncUnit(0x10);
                ObjSet(0x10, 0x15, 1, 0);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                CameraMoveAndWait(0x40, 1, 0, 0, 0x3e8, -1, 0xbe);
                WaitSyncCounter(0x10);
                TG_setObjDirection_withRelay(0, 4);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                MTG_BGM_FadeOutAndChange(0x11);
                ObjSet(0x10, 0x21, 2, 0);
                ObjSet(0x10, 0x10, 0, 0);
                ObjSet(0x10, 0x15, 0, 0);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(0xf);
                SetPlanTimer(0);
                MoveOnPlanTimer();
                MTG_EndEvent();
                EventDurringTitle(0x214);
            case 0x214:  /* L_020d22fc */
                GetHpOrResourceAndMax(9, &hpA, &hpMaxA);
                GetHpOrResourceAndMax(0xD, &hpB, &hpMaxB);
                hpALimit2 = hpMaxA;
                hpBLimit2 = hpMaxB;
                if (CountEnemyUnit() == 0 || GetPlanTimer() >= gBattle->scriptTime1) {
                    gBattle->step = 0x216;
                    continue;
                }
                if (GetUnitStatus(9) == 1) {
                    Scenario5_GameOverUnit9Lost();
                } else if (GetUnitStatus(0xD) == 1) {
                    Scenario5_GameOverUnit13Lost();
                } else if (GetUnitStatus(0) == 1 || GetUnitStatus(0) == 0) {
                    Scenario5_GameOverUnit0Lost();
                } else if (GetUnitStatus(0xB) == 1 || GetUnitStatus(0xB) == 0) {
                    Scenario5_GameOverUnit11Lost();
                } else if (GetUnitStatus(2) == 1 && gBattle->scriptVar0 == 0) {
                    gBattle->scriptVar0 = 1;
                    Scenario5_TalkUnit2Alert();
                    gBattle->scriptAwake = 0;
                    OS_SleepThread(0);
                    gBattle->step = 0x214;
                    continue;
                } else if (hpA <= hpALimit2 >> 2 && gBattle->scriptVar1 == 0) {
                    Scenario5_TalkUnit9Alert();
                    gBattle->scriptVar1  = 1;
                    gBattle->scriptAwake = 0;
                    OS_SleepThread(0);
                    gBattle->step = 0x214;
                    continue;
                } else if (hpB <= hpBLimit2 >> 2 && gBattle->scriptVar2 == 0) {
                    Scenario5_TalkUnit13Alert();
                    gBattle->scriptVar2  = 1;
                    gBattle->scriptAwake = 0;
                    OS_SleepThread(0);
                    gBattle->step = 0x214;
                    continue;
                }
                SG_judgeAdvantage(0x11);
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x214;
                continue;
            case 0x216:  /* L_020d2588 */
                MTG_StartEvent();
                StopPlanTimer();
                Routine_SetEvPos(0x10);
                for (i = 0; i < 0xC; i++) {
                    ObjSet(i + 0xF19, 0x21, 1, 0);
                }
                TG_setObjDirection_withRelay(3, 2);
                CameraMove(0x30, 1, 0xf19, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x230);
                WaitSyncCounter(0x10);
                TG_setObjDirection_withRelay(4, 6);
                CameraMove(0x30, 1, 0xf1f, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_objLookObj_withRelay(1, 0);
                CameraMoveAndWait(0x30, 1, 1, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                for (i = 0; i < 0xC; i++) {
                    ObjSet(i + 0xF19, 0x21, 2, 0);
                }
                CameraMoveAndWait(0x30, 1, 0, 0, -1, -1, -1);
                SetPlanTimer(0);
                MoveOnPlanTimer();
                MTG_EndEvent();
                EventDurringTitle(0x218);
            case 0x218:  /* L_020d2714 */
                GetHpOrResourceAndMax(9, &hpA, &hpMaxA);
                GetHpOrResourceAndMax(0xD, &hpB, &hpMaxB);
                hpALimit = hpMaxA;
                hpBLimit = hpMaxB;
                if (CountEnemyUnit() == 0) {
                    gBattle->step = 0x21C;
                    continue;
                }
                if (GetUnitStatus(9) == 1) {
                    Scenario5_GameOverUnit9Lost();
                } else if (GetUnitStatus(0xD) == 1) {
                    Scenario5_GameOverUnit13Lost();
                } else if (GetUnitStatus(0) == 1 || GetUnitStatus(0) == 0) {
                    Scenario5_GameOverUnit0Lost();
                } else if (GetUnitStatus(0xB) == 1 || GetUnitStatus(0xB) == 0) {
                    Scenario5_GameOverUnit11Lost();
                } else if (GetUnitStatus(2) == 1 && gBattle->scriptVar0 == 0) {
                    gBattle->scriptVar0 = 1;
                    Scenario5_TalkUnit2Alert();
                    gBattle->scriptAwake = 0;
                    OS_SleepThread(0);
                    gBattle->step = 0x218;
                    continue;
                } else if (hpA <= hpALimit >> 2 && gBattle->scriptVar1 == 0) {
                    Scenario5_TalkUnit9Alert();
                    gBattle->scriptVar1  = 1;
                    gBattle->scriptAwake = 0;
                    OS_SleepThread(0);
                    gBattle->step = 0x218;
                    continue;
                } else if (hpB <= hpBLimit >> 2 && gBattle->scriptVar2 == 0) {
                    Scenario5_TalkUnit13Alert();
                    gBattle->scriptVar2  = 1;
                    gBattle->scriptAwake = 0;
                    OS_SleepThread(0);
                    gBattle->step = 0x218;
                    continue;
                }
                SG_judgeAdvantage(0x11);
                battle = gBattle;
                if (GetPlanTimer() >= battle->scriptTime2) {
                    Scenario5_SetEnemyGroupAiMode(3);
                    gBattle->scriptAwake = 0;
                    OS_SleepThread(0);
                    gBattle->step = 0x218;
                    continue;
                }
                battle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x218;
                continue;
            case 0x21c:  /* L_020d2a08 */
                MTG_StartEvent();
                CameraMoveAndWait(0x40, 1, 0xd, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                TG_objLookObj_withRelay(0xd, 2);
                MessagePutAndWait(0x248);
                WaitSyncCounter(0x10);
                MTG_StartLastEvent(5);
                MTG_BGM_FadeOutAndChange(4);
                Routine_FadeOutAllByCount(0x60);
                ObjSet_allclear();
                WaitSyncCounter(0xa);
                Routine_SetEvPos(0xc);
                Routine_SetEvPos(4);
                WaitSyncCounter(0xa);
                ObjSet(2, 7, 0x13, 0x10);
                ObjSet(9, 7, 0x12, 0x10);
                ObjSet(0xd, 7, 0x13, 0x12);
                ObjSet(0xf01, 7, 0x11, 0x12);
                ObjSet(0xf02, 7, 0x10, 0x11);
                WaitSyncCounter(0xa);
                ObjSet(2, 3, 0, 0);
                ObjSet(9, 3, 6, 0);
                ObjSet(0xd, 3, 4, 0);
                ObjSet(0xf01, 3, 0, 0);
                ObjSet(0xf02, 3, 2, 0);
                ObjSet(0xf03, 0x15, 0, 0);
                PutOnePlanePicUP_LCD(0);
                CameraMoveAndWait(0x1e, 0, 0x12, 0x10, 0x3e8, 0x2ee, 0xbe);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                SiteSwitching(2);
                WaitSyncCounter(0xa);
                Routine_FadeInAllByCount(0x40);
                CameraMoveAndWait(0x30, 1, 2, 0, -1, -1, -1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(0x233);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x20, 1, 0xd, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_setObjDirection_withRelay(0xd, 0);
                WaitSyncCounter(4);
                TG_setObjDirection_withRelay(9, 2);
                CameraMoveAndWait(0x30, 1, 2, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_setObjDirection_withRelay(2, 4);
                ObjSet(2, 1, 0x190, 0);
                ObjSet(2, 0xc, 6, 0);
                WaitSyncCounter(0x80);
                EventDurringTitle(0x226);
            case 0x226:  /* L_020d2ce0 */
                Routine_FadeOutAllByCount(0x20);
                ObjSet(2, 1, 0xc8, 0);
                Routine_KyotenChange(0x20);
                ObjSet_allclear();
                Routine_SetEvPos(0x11);
                SiteSwitching(2);
                PutOnePlanePicUP_LCD(0);
                CameraMoveAndWait(0x1e, 0, 0x13, 0x19, 0x3e8, 0x2ee, 0xbe);
                WaitSyncCounter(0xa);
                ObjSet(0x17, 0x20, 0x34, 0);
                ObjSet(0x17, 0x1b, 1, 0);
                WaitSyncUnit(0x17);
                WaitSyncCounter(0x40);
                Routine_FadeInAllByCount(0x40);
                CameraMoveAndWait(0xf0, 1, 0x17, 0, -1, -1, -1);
                WaitSyncCounter(0x60);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                ObjSet(0x17, 0x20, 0x38, 0);
                ObjSet(0x17, 0x1b, 1, 0);
                Routine_SoundEffect(0x6c);
                WaitSyncUnit(0x17);
                ObjSet(0x17, 0x20, 0x3c, 0);
                WaitSyncCounter(8);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                ObjSet(0x18, 1, 0x190, 0);
                ObjSet(0x18, 0xc, 0xe, 0);
                WaitSyncUnit(0x18);
                TG_setObjDirection_withRelay(0x18, 6);
                ObjSet(0x18, 0xb, 0x13, 0);
                WaitSyncUnit(0x18);
                TG_objLookObj_withRelay(0x18, 0x17);
                ObjSet(0x18, 1, 0xc8, 0);
                CameraMoveAndWait(0x40, 1, 0x19, 0, -1, -1, -1);
                WaitSyncCounter(0x10);
                ObjSet(0x19, 1, 0xc8, 0);
                ObjSet(0x19, 0xc, 0xf, 0);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_setObjDirection_withRelay(0x18, 0);
                CameraMoveAndWait(0x20, 1, 0x18, 0, -1, -1, -1);
                MessagePutAndWait(-1);
                eventUnits = eventTable;
                for (i = 0; i < 4; i++) {
                    ObjSet(eventUnits.battle[i], 0xF, 0, 0);
                }
                ObjSet(0xf25, 1, 0x190, 0);
                ObjSet(0xf26, 1, 0x190, 0);
                moveZUnits = moveZTable;
                for (i = 0; i < 2; i++) {
                    ObjSet(moveZUnits.battle[i], 0x17, 0, -2);
                }
                WaitSyncUnit(0xf25);
                TG_objLookObj_withRelay(0xf25, 0x18);
                WaitSyncUnit(0xf26);
                TG_objLookObj_withRelay(0xf26, 0x18);
                ObjSet(0xf25, 1, 0xc8, 0);
                ObjSet(0xf26, 1, 0xc8, 0);
                ObjSet(0x18, 0x1a, 1, 0);
                ObjSet(0xf25, 0x1a, 1, 0);
                ObjSet(0xf26, 0x1a, 1, 0);
                moveXUnits = moveXTable;
                for (i = 0; i < 3; i++) {
                    ObjSet(moveXUnits.battle[i], 0x17, -2, 0);
                }
                MessagePutAndWait(-1);
                WaitSyncUnit(0xf26);
                ObjSet(0x18, 0x1a, 0, 0);
                ObjSet(0xf25, 0x1a, 0, 0);
                ObjSet(0xf26, 0x1a, 0, 0);
                Routine_SetEvPos(0x12);
                TG_setPartyDirection_withRelay(4);
                WaitSyncCounter(0x20);
                CameraMove(0x20, 1, 2, 0, -1, -1, -1);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_objLookObj_withRelay(0x18, 2);
                CameraMove(0x20, 1, 0x18, 0, -1, -1, -1);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x20, 1, 0x19, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                TG_objLookObj_withRelay(0x19, 2);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                CameraMove(0x40, 1, 0x17, 0, -1, -1, -1);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x40, 1, 0x19, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                ObjSet(0x19, 0xc, 0x10, 0);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncUnit(0x19);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x40, 1, 2, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xa0);
                CameraMoveAndWait(0x20, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                TG_setObjDirection_withRelay(0, 0);
                WaitSyncCounter(0x20);
                ObjSet(0, 0xc, 0x14, 0);
                WaitSyncUnit(0);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                ObjSet(0x17, 0x1b, 0, 0);
                Routine_FadeOutAllByCount(0x10);
                EventDurringTitle(0x22b);
            case 0x22b:  /* L_020d3384 */
                gBattle->nextScenarioNo_u16 = 0x1E;
                gBattle->scriptAwake        = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
                continue;
        }
    }
}
