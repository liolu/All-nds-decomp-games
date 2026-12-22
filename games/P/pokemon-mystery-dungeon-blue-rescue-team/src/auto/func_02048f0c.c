/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02002814();                 /* extern */
M2C_UNK func_020469d0();                            /* extern */
s16 func_02046ba4();                                /* extern */
s32 func_02046bd0();                         /* extern */
M2C_UNK func_02049904();                     /* extern */
extern s32 data_020ddf84;
extern void *data_020e05f0;

void func_02048f0c(void) {
    s32 temp_r0;

    temp_r0 = func_02046bd0(1);
    switch (temp_r0) {                              /* irregular */
        case 3:
            M2C_FIELD(data_020e05f0, s16 *, 0xE)  = func_02046ba4();
            M2C_FIELD(data_020e05f0, s32 *, 0x18) = (s32) (data_020ddf84 + (M2C_FIELD(data_020e05f0, s16 *, 0xE) << 6));
            func_02002814(M2C_FIELD(data_020e05f0, s16 *, 0xE), data_020e05f0 + 0x16);
            func_02049904(3);
            return;
        case 4:
            M2C_FIELD(data_020e05f0, s16 *, 0xE)  = func_02046ba4();
            M2C_FIELD(data_020e05f0, s32 *, 0x18) = (s32) (data_020ddf84 + (M2C_FIELD(data_020e05f0, s16 *, 0xE) << 6));
            func_02002814(M2C_FIELD(data_020e05f0, s16 *, 0xE), data_020e05f0 + 0x16);
            func_02049904(4);
            return;
        case 2:
            func_020469d0();
            func_02049904(0x13);
            return;
    }
}
