/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02029a3c();                     /* extern */
M2C_UNK func_0202b7b8();                         /* extern */
s32 func_0202dc80();                     /* extern */
M2C_UNK func_0205282c();                     /* extern */
extern void *data_020e0614;

void func_020525e8(void) {
    s32 temp_r0;
    s32 temp_r0_2;

    if ((s32) M2C_FIELD(data_020e0614, s32 *, 8) < (s32) M2C_FIELD(data_020e0614, s32 *, 0xC)) {
        temp_r0 = M2C_FIELD(data_020e0614, s32 *, 0x20) & 8;
        if (temp_r0 != 0) {
            func_0202b7b8(temp_r0);
        }
        M2C_FIELD(data_020e0614, s32 *, 0x20) = (s32) (M2C_FIELD(data_020e0614, s32 *, 0x20) + 1);
    }
    temp_r0_2 = func_0202dc80(data_020e0614 + 0x88, M2C_FIELD(data_020e0614, s32 *, 0x24));
    switch (temp_r0_2) {                            /* irregular */
        case 1:
            func_02029a3c(0);
            if ((s32) M2C_FIELD(data_020e0614, s32 *, 8) < (s32) M2C_FIELD(data_020e0614, s32 *, 0xC)) {
                func_0205282c(1);
                return;
            }
            func_0205282c(3);
            return;
        case 2:
            func_02029a3c(1);
            func_0205282c(2);
            return;
    }
}
