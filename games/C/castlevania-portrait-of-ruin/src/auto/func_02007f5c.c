/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02005c1c();                         /* extern */
s32 func_02007884();                                /* extern */
M2C_UNK func_020078d4();                            /* extern */
M2C_UNK func_020079a0();                    /* extern */
M2C_UNK func_02008f58();                         /* extern */
s32 func_0200c660();                         /* extern */
M2C_UNK func_02011c74();      /* extern */
s32 func_02011c84();                                /* extern */
s32 func_02011e2c();                    /* extern */
s32 func_0201bb58();                             /* extern */

s32 func_02007f5c(void) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_0200c660(0);
    func_0201bb58();
    temp_r0 = func_02011e2c(func_02007884(), 1);
    if (temp_r0 == 0) {
        temp_r4 = func_02005c1c(2);
        func_020079a0(func_0201bb58(temp_r5), temp_r4);
        func_020078d4();
        func_02008f58(temp_r4);
        func_020078d4();
        return 1;
    }
    func_020079a0(func_0201bb58(temp_r5), temp_r0);
    func_020078d4();
    func_02011c74(func_02011c84(), 3, temp_r5, temp_r0);
    func_02008f58(temp_r0);
    func_020078d4();
    return 1;
}
