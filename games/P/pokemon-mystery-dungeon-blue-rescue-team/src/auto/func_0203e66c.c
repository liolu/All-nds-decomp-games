/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0203ec48();                     /* extern */
M2C_UNK func_0203f0d8();                            /* extern */
s32 func_0203f250();                                /* extern */
s32 func_0203f264();                         /* extern */
extern void *data_020e0594;

void func_0203e66c(void) {
    s32 temp_r0;

    temp_r0 = func_0203f264(1);
    switch (temp_r0) {                              /* irregular */
        case 3:
            M2C_FIELD(data_020e0594, s32 *, 0x20) = func_0203f250();
            M2C_FIELD(data_020e0594, u16 *, 0x1E) = (u16) M2C_FIELD(
                ((M2C_FIELD(data_020e0594, s32 *, 0x20) * 6) + M2C_FIELD(data_020e0594, s32 *, 0x10)), u16 *, 2);
            func_0203ec48(2);
            return;
        case 4:
            M2C_FIELD(data_020e0594, s32 *, 0x20) = func_0203f250();
            M2C_FIELD(data_020e0594, u16 *, 0x1E) = (u16) M2C_FIELD(
                ((M2C_FIELD(data_020e0594, s32 *, 0x20) * 6) + M2C_FIELD(data_020e0594, s32 *, 0x10)), u16 *, 2);
            func_0203ec48(3);
            return;
        case 2:
            func_0203f0d8();
            func_0203ec48(6);
            return;
    }
}
