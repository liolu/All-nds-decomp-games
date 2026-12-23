/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02088efc();       /* extern */
M2C_UNK func_02088f58();                         /* extern */
M2C_UNK func_0208904c();                            /* extern */
extern void *data_020c752c;

void func_020896b8(void *arg0) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 2);
    switch (temp_r0) {
        case 0:
            if (M2C_FIELD(data_020c752c, s32 *, 0x2260) == 0xC) {
                func_02088f58(0xA);
                func_0208904c();
                return;
            }
            M2C_FIELD(data_020c752c, s16 *, 0x2282) = 0;
            func_02088f58(3);
            func_02088efc(0, data_020c752c + 0x2140, 0, 0x83D);
            return;
        case 1:
        case 3:
            func_02088f58(0xA);
            func_0208904c();
            return;
        default:
        case 2:
        case 4:
            func_02088f58(0xB);
            func_02088efc(7, data_020c752c + 0x2140, 0, 0x84F);
            return;
    }
}
