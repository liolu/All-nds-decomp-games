#include "m2c.h"

s32 func_020359c0();                                /* extern */
s32 func_02036b14(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0203c760(s32, M2C_UNK, M2C_UNK, s32);  /* extern */
s32 func_0203c7d0();                                /* extern */
M2C_UNK func_02059958(s32 *);                       /* extern */
s32 func_02088af4(s32 *);                           /* extern */

void func_020b7568(s32 *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = *arg0;
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (func_020359c0() == -1) {
                return;
            }
            temp_r4 = func_02088af4(arg0);
            func_0203c760(temp_r4, 0, 0, func_02036b14(5, 0x190));
            *arg0 += 1;
            return;
        case 1:
            if (func_0203c7d0() == 0) {
                return;
            }
            func_02059958(arg0);
            return;
    }
}
