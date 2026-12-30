#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, void *);
s32 OS_AllocFromHeap(s32, s32, s32);

typedef struct {
    u8 pad[0xA50];
    void *arr[0xa];
} S;

extern S data_ov121_020f1b60;
extern void *data_ov121_020f0980[];

s32 Wireless_AllocBuffers(void) {
    s32 i;
    s32 n;

    for (i = 0; i < 0xa; i++) {
        data_ov121_020f1b60.arr[i] = (void *) OS_AllocFromHeap(0, -1, 0x800);
    }
    n = 0;
    for (i = 0; i < 0xa; i++) {
        if (data_ov121_020f1b60.arr[i] == NULL) {
            n += 1;
        }
    }
    if (n != 0) {
        for (i = 0; i < 0xa; i++) {
            void *v = data_ov121_020f1b60.arr[i];
            if (v != NULL) {
                OS_FreeToHeap(0, -1, v);
            }
        }
        return 0;
    }
    data_ov121_020f0980[1] = (void *) OS_AllocFromHeap(0, -1, 0xA00);
    return 1;
}
