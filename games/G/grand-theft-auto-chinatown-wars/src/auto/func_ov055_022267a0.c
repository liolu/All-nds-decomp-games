/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

int func_020a690c();
void func_ov055_022267a0(void *arg0) {
    s32 temp_r0;
    int temp_r0_2;
    if (((*((u8 *) (((s8 *) arg0) + 0x57))) != 0) &&
        (((temp_r0 = *((s32 *) (((s8 *) arg0) + 0x24)), temp_r0 == 5)) || (temp_r0 == 6))) {
        if (!arg0) {
        }
        func_020a690c((s32) (arg0 + 0x1C), 0x55);
    }
    temp_r0_2 = *((s32 *) (((s8 *) arg0) + 0x4C));
    if ((*((s32 *) (((s8 *) arg0) + 0x4C))) <= 0) {
        *((s32 *) (((s8 *) arg0) + 0x50)) = temp_r0_2;
    }
}
