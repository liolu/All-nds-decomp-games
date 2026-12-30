#include "m2c.h"

typedef struct {
    u8 p0[0xa90];
    void *arr[7];
} S1;

typedef struct {
    void *f0;
    void *f4;
} S2;

extern S1 sMemoWork;
extern S2 sMemoBuffers;

void *OS_AllocFromHeap(u32 a, s32 b, s32 c);
void OS_FreeToHeap(u32 a, s32 b, void *p);

s32 Memo_AllocBuffers(void) {
    s32 i;
    s32 n;

    n = 0;
    for (i = 0; i < 7; i++) {
        sMemoWork.arr[i] = OS_AllocFromHeap(0, -1, 0x800);
        if (sMemoWork.arr[i] == NULL) {
            n += 1;
        }
    }
    if (n != 0) {
        for (i = 0; i < 7; i++) {
            if (sMemoWork.arr[i] != NULL) {
                OS_FreeToHeap(0, -1, sMemoWork.arr[i]);
            }
        }
        return 0;
    }
    sMemoBuffers.f4 = OS_AllocFromHeap(0, -1, 0xA00);
    sMemoBuffers.f0 = OS_AllocFromHeap(0, -1, 0x600);
    return 1;
}
