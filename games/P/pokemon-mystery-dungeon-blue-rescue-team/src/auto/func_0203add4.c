/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02029a3c();                     /* extern */
M2C_UNK func_0202b664();                         /* extern */
s32 func_0202dc80();                     /* extern */
M2C_UNK func_0203b12c();                     /* extern */
extern void *data_020e0568;

void func_0203add4(void) {
    s32 temp_r0;
    s32 temp_r0_2;

    if ((s32) M2C_FIELD(data_020e0568, s32 *, 8) < (s32) (M2C_FIELD(data_020e0568, s32 *, 0xC) - 1)) {
        temp_r0 = M2C_FIELD(data_020e0568, s32 *, 0x20) & 8;
        if (temp_r0 != 0) {
            func_0202b664(temp_r0);
        }
        M2C_FIELD(data_020e0568, s32 *, 0x20) = (s32) (M2C_FIELD(data_020e0568, s32 *, 0x20) + 1);
    }
    temp_r0_2 = func_0202dc80(data_020e0568 + 0x88, M2C_FIELD(data_020e0568, s32 *, 0x24));
    switch (temp_r0_2) {                            /* irregular */
        case 1:
            func_02029a3c(0);
            M2C_FIELD(data_020e0568, s32 *, 8) = (s32) (M2C_FIELD(data_020e0568, s32 *, 8) + 1);
            if ((s32) M2C_FIELD(data_020e0568, s32 *, 8) < (s32) M2C_FIELD(data_020e0568, s32 *, 0xC)) {
                func_0203b12c(1);
                return;
            }
            func_0203b12c(0);
            return;
        case 2:
            func_02029a3c(1);
            func_0203b12c(2);
            return;
    }
}
