/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void *ReadAnaFile(s32, s32 *, s32 *);
void DeleteEventObjPosOne(void *, s32);
void OS_Terminate(void);
void OS_FreeToHeap(u32, s32, void *);

void DeleteEventObjPos(s32 arg) {
    s32 args[4];
    s32 out;
    void *a;
    args[0] = 7;
    args[1] = 1;
    args[2] = gBattle->scenarioNo;
    a       = ReadAnaFile(3, args, &out);
    if (a != 0) {
        DeleteEventObjPosOne(a, arg);
        if (a != 0) {
            OS_FreeToHeap(0, -1, a);
        }
    } else {
        OS_Terminate();
    }
}
