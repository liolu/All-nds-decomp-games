#include "game_state.h"
#include "m2c.h"
extern void ObjSet(int, int, int, int);
extern void MTG_StartEvent(void);
extern void TG_partyLookObj_withRelay(int);
extern void WaitSyncCounter(int);
extern void CameraMoveAndWait(int, int, int, int, int, int, int);
extern void MessagePutAndWait(int);
extern void MTG_EndEvent(void);
extern void Scenario22_TransformUnitF0F(void);
extern void Scenario22_TransformUnitF10(void);
extern void Scenario22_TransformUnitF11(void);
extern void Scenario22_TransformUnitF12(void);

void Scenario22_TriggerUnitTransform(int a) {
    int f;
    f = 0;
    ObjSet(a, 0x27, 0, 0);
    if (gBattle->scriptVar5 == 0 && gBattle->scriptVar6 == 0 && gBattle->scriptVar7 == 0 && gBattle->scriptVar8 == 0) {
        f = 1;
    }
    if (f == 1) {
        MTG_StartEvent();
        TG_partyLookObj_withRelay(a);
        WaitSyncCounter(0x20);
        CameraMoveAndWait(0x40, 1, a, 0, -1, -1, -1);
        WaitSyncCounter(0x30);
    }
    if (a == 0xF0F) {
        Scenario22_TransformUnitF0F();
    } else if (a == 0xF10) {
        Scenario22_TransformUnitF10();
    } else if (a == 0xF11) {
        Scenario22_TransformUnitF11();
    } else {
        Scenario22_TransformUnitF12();
    }
    if (f != 1) {
        return;
    }
    WaitSyncCounter(0x60);
    MessagePutAndWait(0x8D3);
    WaitSyncCounter(0x28);
    MessagePutAndWait(-1);
    WaitSyncCounter(0x20);
    MTG_EndEvent();
}
