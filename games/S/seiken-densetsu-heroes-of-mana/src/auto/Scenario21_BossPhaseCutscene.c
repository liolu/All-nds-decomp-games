/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern void Routine_FadeOutAll(void);
extern void Routine_FadeInAll(void);
extern void ObjSet(s32, s32, s32, s32);
extern void WaitSyncCounter(s32);
extern void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
extern void PutOnePlanePicUP_LCD(s32);
extern void cameraTargetIconOFF(void);
extern void cameraTargetIconON(void);
extern void HpBar_Status_IconOFF(void);
extern void HpBar_Status_IconON(void);
extern void PutAreaMapUP_LCD(void);
extern s32 GetXZOfUnit(s32, s32 *, s32 *);
extern void SetAikyoEffectWithXYZ(s32, s32, s32, s32, s32, s32, s32);
extern void WaitSyncAikyoEffect(s32, s32);
extern void WaitSyncUnit(s32);

void Scenario21_BossPhaseCutscene(s32 bossNo) {
    s32 activeBoss, otherBoss, i;
    s32 x1, z1, x2, z2;
    s32 noArg = -1;
    if (bossNo == 0x37) {
        activeBoss = 0x37;
        otherBoss  = 0x38;
    } else {
        activeBoss = 0x38;
        otherBoss  = 0x37;
    }
    Routine_FadeOutAll();
    ObjSet(activeBoss, 7, 0x16, 0x12);
    ObjSet(0x2a, 0x21, 0, 0);
    ObjSet(0x11, 0x21, 0, 0);
    ObjSet(otherBoss, 0x21, 0, 0);
    for (i = 0; i < 11; i++) {
        ObjSet(i, 0x21, 0, 0);
    }
    for (i = 0; i < 29; i++) {
        ObjSet(i + 0xF + 0xF00, 0x21, 0, 0);
    }
    WaitSyncCounter(0x20);
    CameraMoveAndWait(0x40, 1, 0xC, 0, 1000, 1050, noArg);
    PutOnePlanePicUP_LCD(0);
    cameraTargetIconOFF();
    HpBar_Status_IconOFF();
    WaitSyncCounter(10);
    Routine_FadeInAll();
    ObjSet(0xC, 0x26, 0, 0);
    ObjSet(0xC, 0x12, 0, 0);
    WaitSyncCounter(1);
    GetXZOfUnit(0xC, &x1, &z1);
    SetAikyoEffectWithXYZ(0xAB, 0xC, 0, 0, x1 * 100 + 0x32, 0x13B, z1 * 100 + 0x32);
    WaitSyncAikyoEffect(noArg, noArg);
    ObjSet(0xC, 0x26, 1, 0);
    ObjSet(0xC, 0x13, 0, 0);
    WaitSyncCounter(0x20);
    ObjSet(activeBoss, 0x21, 1, 0);
    CameraMoveAndWait(0, 1, activeBoss, 0, 900, 1050, noArg);
    ObjSet(activeBoss, 0x26, 0, 0);
    ObjSet(activeBoss, 0x12, 0, 0);
    WaitSyncCounter(1);
    GetXZOfUnit(activeBoss, &x2, &z2);
    SetAikyoEffectWithXYZ(0xAF, activeBoss, 0, 0, x2 * 100 + 0x32, 0x7FFF, z2 * 100 + 0x32);
    WaitSyncAikyoEffect(noArg, noArg);
    ObjSet(activeBoss, 0x26, 1, 0);
    ObjSet(activeBoss, 0x13, 0, 0);
    ObjSet(activeBoss, 0xE, 7, 0);
    ObjSet(activeBoss, 0x1B, 1, 0);
    WaitSyncUnit(activeBoss);
    ObjSet(activeBoss, 0xE, 9, 0);
    ObjSet(activeBoss, 0x1B, 1, 0);
    ObjSet(activeBoss, 0x15, 1, 0);
    WaitSyncCounter(0xC0);
    Routine_FadeOutAll();
    ObjSet(0x2a, 0x21, 2, 0);
    ObjSet(0x11, 0x21, 2, 0);
    ObjSet(otherBoss, 0x21, 2, 0);
    for (i = 0; i < 11; i++) {
        ObjSet(i, 0x21, 2, 0);
    }
    for (i = 0; i < 29; i++) {
        ObjSet(i + 0xF + 0xF00, 0x21, 2, 0);
    }
    WaitSyncCounter(0x60);
    PutAreaMapUP_LCD();
    cameraTargetIconON();
    HpBar_Status_IconON();
    Routine_FadeInAll();
}
