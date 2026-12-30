#include "m2c.h"

void OS_FreeToHeap(s32, s32, s32);
s32 OS_AllocFromHeap(s32, s32, s32);
typedef struct {
    u8 pad[0x20];
    s32 a[5];
} Arr;
extern Arr data_ov119_020f2238;
extern u8 data_ov119_020f1e20[];

s32 Event_AllocBuffers(void) {
    s32 i;
    s32 j;
    i = 0;
    do {
        data_ov119_020f2238.a[i] = OS_AllocFromHeap(0, -1, 0x800);
        i += 1;
    } while (i < 5);
    if ((*(s32 *) (data_ov119_020f1e20 + 0x438) == 0) || (*(s32 *) (data_ov119_020f1e20 + 0x43C) == 0) ||
        (*(s32 *) (data_ov119_020f1e20 + 0x440) == 0) || (*(s32 *) (data_ov119_020f1e20 + 0x444) == 0) ||
        (*(s32 *) (data_ov119_020f1e20 + 0x448) == 0)) {
        j = 0;
        do {
            if (data_ov119_020f2238.a[j] != 0) {
                OS_FreeToHeap(0, -1, data_ov119_020f2238.a[j]);
            }
            j += 1;
        } while (j < 5);
        return 0;
    }
    *(s32 *) (data_ov119_020f1e20 + 0x860) = OS_AllocFromHeap(0, -1, 0x19000);
    *(s32 *) (data_ov119_020f1e20 + 0x864) = OS_AllocFromHeap(0, -1, 0x19000);
    *(s32 *) (data_ov119_020f1e20)         = OS_AllocFromHeap(0, -1, 0x2080);
    return 1;
}
