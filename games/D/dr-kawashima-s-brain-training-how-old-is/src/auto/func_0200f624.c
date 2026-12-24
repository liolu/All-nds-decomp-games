/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200efcc();
s32 func_0200efb0();
s32 func_02006184();
s32 func_0200f624(s32 arg0, s32 arg1) {
    s32 sp0[16];
    s32 temp_r6;
    s32 temp_r0;
    temp_r6 = func_0200efcc();
    if (func_0200efb0() != 0) {
        return 0;
    }
    if ((1U > ((u32) arg1)) || (((u32) arg1) > 0xFU)) {
        return 0;
    }
    func_02006184((*((void **) (((s8 *) temp_r6) + 4))) + 0x17E, 2);
    if (!((*((u16 *) (((s8 *) (*((void **) (((s8 *) temp_r6) + 4)))) + 0x17E))) & (1 << arg1))) {
        return 0;
    }
    if ((*((u16 *) (((s8 *) arg0) + 4))) == 0) {
        return 0;
    }
    *((s32 *) sp0) = arg0 + 0xA;
    temp_r6        = 0;
loop_10:
    temp_r0 = sp0[temp_r6];

    if (arg1 == (*((u16 *) (((s8 *) temp_r0) + 4)))) {
        return (s32) temp_r0;
    }
    temp_r6 += 1;
    temp_r0      = temp_r6 - 1;
    sp0[temp_r6] = (*((u16 *) (((s8 *) arg0) + 6))) + sp0[temp_r0];
    if (temp_r6 >= ((s32) (*((u16 *) (((s8 *) arg0) + 4))))) {
        return 0;
    }
    goto loop_10;
}
