/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_0203fa4c();                            /* extern */
u16 func_0203fb28();                                /* extern */
s32 func_0203fb58();                         /* extern */
M2C_UNK func_020421a4();                     /* extern */
extern void *data_020e05a4;

void func_02040a10(void) {
    s32 temp_r0;

    temp_r0 = func_0203fb58(1);
    switch (temp_r0) {                              /* irregular */
        case 3:
            M2C_FIELD(data_020e05a4, u16 *, 0x1C) = func_0203fb28();
            M2C_FIELD(data_020e05a4, u16 *, 0x1E) = (u16) M2C_FIELD(data_020e05a4, u16 *, 0x1C);
            func_020421a4(0x17);
            return;
        case 4:
            M2C_FIELD(data_020e05a4, u16 *, 0x1C) = func_0203fb28();
            M2C_FIELD(data_020e05a4, u16 *, 0x1E) = (u16) M2C_FIELD(data_020e05a4, u16 *, 0x1C);
            func_020421a4(0x18);
            return;
        case 2:
            func_0203fa4c();
            func_020421a4(0x10);
            return;
    }
}
