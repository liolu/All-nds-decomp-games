#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, void *);
s32 OS_AllocFromHeap(s32, s32, s32);

typedef struct {
    u8 pad[0x528];
    void *arr[4];
} S;

extern S data_ov114_020e11e8;

s32 SaveSelect_AllocBuffers(void) {
    s32 i;
    s32 n;

    for (i = 0; i < 4; i++) {
        data_ov114_020e11e8.arr[i] = (void *) OS_AllocFromHeap(0, -1, 0x800);
    }
    n = 0;
    for (i = 0; i < 4; i++) {
        if (data_ov114_020e11e8.arr[i] == NULL) {
            n += 1;
        }
    }
    if (n != 0) {
        for (i = 0; i < 4; i++) {
            void *v = data_ov114_020e11e8.arr[i];
            if (v != NULL) {
                OS_FreeToHeap(0, -1, v);
            }
        }
        return 0;
    }
    return 1;
}
