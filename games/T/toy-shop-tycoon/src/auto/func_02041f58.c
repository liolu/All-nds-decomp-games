/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_02024398();
void func_02041f58(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0_2;
    void *temp_r0;
    s32 tmp_0;
    *((s32 *) (((s8 *) arg0) + 0x13c)) = 0;
    temp_r0                            = *((void **) (((s8 *) arg0) + 0xE0));
    if (temp_r0) {
        temp_r0_2 = *((s32 *) (((s8 *) temp_r0) + 0x134));
        if (temp_r0_2 != 0) {
            tmp_0                              = *((s32 *) (((s8 *) arg0) + 0xD4));
            *((s32 *) (((s8 *) sp8) + 0))      = *((s32 *) (((s8 *) arg0) + 0xCC));
            *((s32 *) (((s8 *) sp8) + 4))      = tmp_0;
            tmp_0                              = (s32) (*((s16 *) (((s8 *) arg0) + 0xDA)));
            *((s32 *) (((s8 *) sp0) + 0))      = (s32) (*((s16 *) (((s8 *) arg0) + 0xD8)));
            *((s32 *) (((s8 *) sp0) + 4))      = tmp_0;
            *((s32 *) (((s8 *) arg0) + 0x13c)) = func_02024398(temp_r0_2, sp8, sp0);
        }
    }
}
