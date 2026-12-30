#include "m2c.h"
#include "ov119_state.h"

s32 OS_FreeToHeap(s32, s32, s32);

void Event_FreeScriptObjects(void) {
    s32 i;

    for (i = 0; i < sEventScript.count; i++) {
        if (sEventScript.objects[i].nraw != 0) {
            OS_FreeToHeap(0, -1, (s32) sEventScript.objects[i].code);
        }
        if (sEventScript.objects[i].constantCount != 0) {
            OS_FreeToHeap(0, -1, (s32) sEventScript.objects[i].constants);
        }
        if (sEventScript.objects[i].labelCount != 0) {
            OS_FreeToHeap(0, -1, (s32) sEventScript.objects[i].labels);
        }
    }
    OS_FreeToHeap(0, -1, (s32) sEventScript.objects);
}
