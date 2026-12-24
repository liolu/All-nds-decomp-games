/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02143490(void *arg0) {
    s32 temp_r3;
    *((s32 *) (((s8 *) arg0) + 0x24)) = (s32) (*((s32 *) (((s8 *) arg0) + 0x1C)));
    temp_r3                           = *((s32 *) (((s8 *) arg0) + 0x20));
    *((s32 *) (((s8 *) arg0) + 0x28)) = temp_r3;
    *((s32 *) (((s8 *) arg0) + 0x28)) =
        (s32) (temp_r3 - ((*((s32 *) (((s8 *) arg0) + 0x18))) & (*((s32 *) (((s8 *) arg0) + 0x2C)))));
    *((s32 *) (((s8 *) arg0) + 0x34)) = (s32) (*((s32 *) (((s8 *) arg0) + 0x18)));
}
