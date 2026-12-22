/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02009590();                 /* extern */
M2C_UNK func_0203f0d8();                            /* extern */
s32 func_0203f250();                                /* extern */
s32 func_0203f264();                         /* extern */
M2C_UNK func_02049904();                     /* extern */
extern void *data_020e05f0;

void func_020489b4(void) {
    s32 temp_r0;

    temp_r0 = func_0203f264(1);
    switch (temp_r0) {                              /* irregular */
        case 3:
            M2C_FIELD(data_020e05f0, s32 *, 0x1C) = func_0203f250();
            M2C_FIELD(data_020e05f0, u16 *, 0x20) =
                (u16) M2C_FIELD(((M2C_FIELD(data_020e05f0, s32 *, 0x1C) * 6) + (s32) data_020e05f0), u16 *, 0x24);
            func_02049904(0x11);
            return;
        case 4:
            M2C_FIELD(data_020e05f0, s32 *, 0x1C) = func_0203f250();
            M2C_FIELD(data_020e05f0, u16 *, 0x20) =
                (u16) M2C_FIELD(((M2C_FIELD(data_020e05f0, s32 *, 0x1C) * 6) + (s32) data_020e05f0), u16 *, 0x24);
            func_02049904(0x11);
            return;
        case 2:
            func_0203f0d8();
            func_02009590(data_020e05f0 + 0x22, M2C_FIELD(data_020e05f0, s32 *, 0x18) + 0x1E);
            func_02049904(2);
            return;
    }
}
