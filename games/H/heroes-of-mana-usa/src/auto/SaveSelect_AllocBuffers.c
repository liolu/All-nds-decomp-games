#include "m2c.h"
#include "ov114_state.h"

s32 OS_FreeToHeap(s32, s32, void *);
s32 OS_AllocFromHeap(s32, s32, s32);

s32 SaveSelect_AllocBuffers(void) {
    s32 i;
    s32 n;

    for (i = 0; i < 4; i++) {
        sSaveSelectWork.screenBuffers[i] = (void *) OS_AllocFromHeap(0, -1, 0x800);
    }
    n = 0;
    for (i = 0; i < 4; i++) {
        if (sSaveSelectWork.screenBuffers[i] == NULL) {
            n += 1;
        }
    }
    if (n != 0) {
        for (i = 0; i < 4; i++) {
            void *v = sSaveSelectWork.screenBuffers[i];
            if (v != NULL) {
                OS_FreeToHeap(0, -1, v);
            }
        }
        return 0;
    }
    return 1;
}
