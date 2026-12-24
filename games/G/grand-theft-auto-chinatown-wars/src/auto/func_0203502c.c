/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0203502c(void *arg0, s32 arg1) {
    *((u16 *) (((s8 *) arg0) + 0xEC4)) =
        (u16) ((0xFFFFEFFF & (*((u16 *) (((s8 *) arg0) + 0xEC4)))) | (((u32) (arg1 << 0x1F)) >> 0x13));
}
