/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020c41b0();
s32 func_020c407c();
s32 func_020c39d4();
s32 func_020c41a4();
s32 func_020c36c0(s32 arg0) {
    s32 temp_r1_2;
    s32 temp_r4;
    s32 temp_r4_3;
    u16 temp_r4_2;
    u8 temp_r1;
    temp_r1 = *((u8 *) (((s8 *) arg0) + 0x10));
    if (temp_r1 == 0) {
        temp_r4_2 = *(*((u16 **) (((s8 *) arg0) + 0x18)));
        return func_020c41b0(*((s32 *) (((s8 *) arg0) + 8))) + (temp_r4_2 * 0x10);
    }
    temp_r4_3 = func_020c407c(arg0, temp_r1);
    temp_r1_2 = temp_r4_3 - func_020c39d4(*((s32 *) (((s8 *) arg0) + 4)));
    temp_r4   = ((s32) (temp_r1_2 + (((u32) (temp_r1_2 >> 1)) >> 0x1E))) >> 2;
    temp_r1_2 = func_020c41a4(*((s32 *) (((s8 *) arg0) + 8)));
    return temp_r1_2 + (temp_r4 * 0x10);
}
