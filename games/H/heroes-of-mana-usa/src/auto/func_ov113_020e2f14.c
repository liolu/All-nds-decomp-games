#include "m2c.h"
typedef struct {
    u32 f0;
    s32 idx;
    s32 cnt;
} St2;
extern St2 data_ov113_020e537c;
extern u32 data_ov113_020e48b4[];
void func_ov113_020e2f14(void) {
    s32 i;
    s32 t;
    u32 v;
    if (data_ov113_020e537c.cnt == 0) {
        t = data_ov113_020e537c.idx << 1;
        func_02010294((void *) ((data_ov113_020e48b4[t] << 5) + 0x5000600), (void *) 0x5000740, 0x20);
        i                       = data_ov113_020e537c.idx;
        t                       = (i << 1) + 1;
        v                       = data_ov113_020e48b4[t];
        data_ov113_020e537c.cnt = v;
        data_ov113_020e537c.idx = i + 1;
    }
    data_ov113_020e537c.cnt -= 1;
}
