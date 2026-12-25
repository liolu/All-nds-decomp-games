/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[8];
    u32 unk_08[6];
    u8 unk_20[0x30 - 0x20];
    u16 unk_30;
    u16 unk_32[16];
} Obj;

extern u32 data_020bd648;
extern u8 data_ov002_020f4074[];
void func_ov002_020ea1e4(Obj *arg0) {
    u32 *pg;

    u8 buf[0x20];
    s32 i;
    s32 z;
    s32 k;
    s32 flag;
    s32 idx;

    i = 0;
    z = i;
    for (; i < 6; i++) {
        arg0->unk_08[i] = z;
    }
    flag = 1;
    for (k = 0; arg0->unk_30 > k; k++) {
        idx               = func_ov002_020dba74(arg0->unk_32[k]);
        arg0->unk_08[idx] = flag;
    }
    pg = &data_020bd648;
    for (i = 0; i < 6; i++) {
        if (0 != arg0->unk_08[i]) {
            func_0200f42c(buf, 0x20, data_ov002_020f4074, i + 1);
            arg0->unk_08[i] = func_02066cc8(*pg, buf, z);
        }
    }
}
