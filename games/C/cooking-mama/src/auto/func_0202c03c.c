/* compiler: 1.2/sp4 */
#include "m2c.h"

inline static s32 abs_s32(s32 x) {
    return (x < 0) ? (-x) : (x);
}

s32 func_02076e58();
s32 func_0202c03c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    u8 temp_r0;
    s32 temp_r0_2;
    *((u16 *) (((s8 *) arg0) + 0x18)) = (u16) ((u8) arg1);
    temp_r0_2                         = func_02076e58(*((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x20)))) + 0x20)),
                                                      (s32) (*((u16 *) (((s8 *) arg0) + 0x18))));
    temp_r1                           = temp_r0_2 + 8;
    *((s16 *) (((s8 *) arg0) + 0x14)) =
        (s16) ((u8) (abs_s32(*((s16 *) (((s8 *) temp_r1) + 0))) + abs_s32(*((s16 *) (((s8 *) temp_r1) + 4)))));
    temp_r0 = abs_s32(*((s16 *) (2 + ((s8 *) temp_r1)))) + abs_s32(*((s16 *) (((s8 *) temp_r1) + 6)));
    *((s16 *) (((s8 *) arg0) + 0x16)) = (s16) temp_r0;
    return (s32) temp_r0;
}
