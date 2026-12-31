/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_ov001_021c29c0(void *a);
void func_02077000(void *a, s32 b);
extern M2C_UNK data_ov001_021d1168;
extern M2C_UNK data_021c28d8;

void *func_ov001_021c2aa8(void *arg0) {
    s32 i;

    func_ov001_021c29c0(arg0);
    *(void **) arg0 = &data_ov001_021d1168;
    *(s32 *) ((u8 *) arg0 + 0x23C) = 0;
    *(s32 *) ((u8 *) arg0 + 0x234) = 0;
    *(s32 *) ((u8 *) arg0 + 0x244) = 0;
    *(s32 *) ((u8 *) arg0 + 0x248) = 0;
    *(s32 *) ((u8 *) arg0 + 0x258) = 0;
    *(s32 *) ((u8 *) arg0 + 0x1FC) = 0;
    for (i = 0; i < 5; i++) {
        *(s32 *) ((u8 *) arg0 + 0x204 + i * 4) = 0;
    }
    *(s32 *) ((u8 *) arg0 + 0x200) = 0;
    *(s32 *) ((u8 *) arg0 + 0x224) = 0;
    *(s32 *) ((u8 *) arg0 + 0x228) = 0;
    *(s32 *) ((u8 *) arg0 + 0x22C) = 0;
    func_02077000(&data_021c28d8, 0);
    return arg0;
}
