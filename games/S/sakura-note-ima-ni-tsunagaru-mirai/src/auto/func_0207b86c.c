/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02076eb8(void *arg0, s32 arg1);
extern s32 data_021c28d8;

void func_0207b86c(void *arg0) {
    s32 i;
    s32 v;

    *(s32 *) ((u8 *) arg0 + 0x41C) = -1;
    *(s32 *) ((u8 *) arg0 + 0x420) = 0;
    for (i = 0; i < 16; i++) {
        ((s32 *) ((u8 *) arg0 + 0x428))[i] = -1;
    }
    for (i = 0; i < 4; i++) {
        ((s32 *) ((u8 *) arg0 + 0x468))[i] = 0;
    }
    if (*(s32 *) ((u8 *) arg0 + 0x20) == 1) {
        v = *(s32 *) ((u8 *) &data_021c28d8 + 0x68);
        if (v >= 0) {
            *(s32 *) ((u8 *) arg0 + 0x60) = v;
            return;
        }
        *(s32 *) ((u8 *) arg0 + 0x60) = func_02076eb8(&data_021c28d8, v);
        return;
    }
    *(s32 *) ((u8 *) arg0 + 0x60) = func_02076eb8(&data_021c28d8, 0);
}
