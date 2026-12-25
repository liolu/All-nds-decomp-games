/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200eeb4(s32, s32, s32);
u8 *func_0200efcc(void);
s16 func_02010d10(void *);

s32 func_02011064(void (*arg0)(s16 *)) {
    s16 buf[4];
    s32 temp_r0;
    s16 temp_r0_2;
    u8 *temp_r4;

    temp_r4 = func_0200efcc();
    temp_r0 = func_0200eeb4(2, 9, 0xA);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (*(s32 *) (temp_r4 + 0x15C) == 0) {
        return 3;
    }
    temp_r0_2                  = func_02010d10(temp_r4 + 0x160);
    *(s32 *) (temp_r4 + 0x15C) = 0;
    buf[1]                     = temp_r0_2;
    buf[0]                     = 0x16;
    arg0(&buf[0]);
    return 2;
}
