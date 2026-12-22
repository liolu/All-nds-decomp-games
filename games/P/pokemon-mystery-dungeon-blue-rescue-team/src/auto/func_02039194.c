/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02029a3c();                     /* extern */
M2C_UNK func_0202b664();                         /* extern */
s32 func_0202dc80();                     /* extern */
M2C_UNK func_0203936c();                     /* extern */
extern void *data_020e0558;

void func_02039194(void) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (M2C_FIELD(data_020e0558, s32 *, 0xC) != 0) {
        temp_r0 = M2C_FIELD(data_020e0558, s32 *, 0x20) & 8;
        if (temp_r0 != 0) {
            func_0202b664(temp_r0);
        }
        M2C_FIELD(data_020e0558, s32 *, 0x20) = (s32) (M2C_FIELD(data_020e0558, s32 *, 0x20) + 1);
    }
    temp_r0_2 = func_0202dc80(data_020e0558 + 0x88, M2C_FIELD(data_020e0558, s32 *, 0x24));
    switch (temp_r0_2) {                            /* irregular */
        case 1:
            func_02029a3c(0);
            if (M2C_FIELD(data_020e0558, s32 *, 0xC) != 0) {
                M2C_FIELD(data_020e0558, s32 *, 8) = 0;
                func_0203936c(1);
                return;
            }
            func_0203936c(3);
            return;
        case 2:
            func_02029a3c(1);
            func_0203936c(2);
            return;
    }
}
