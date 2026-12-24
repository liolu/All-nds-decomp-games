/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0201319c();                            /* extern */
M2C_UNK func_0207f6e8();                            /* extern */
M2C_UNK func_02088dd4();                            /* extern */
s32 func_02088de4();                                /* extern */
M2C_UNK func_020896d0();                    /* extern */
extern s32 data_020e2fac;
extern s32 data_020e2fb4;
extern s32 data_020e2fbc;

void func_0207f718(void *arg0) {
    s32 temp_r0;
    u16 temp_r1;

    temp_r0 = func_02088de4();
    temp_r1 = M2C_FIELD(arg0, u16 *, 0);
    switch (temp_r1) {                              /* irregular */
        case 14:
            if (M2C_FIELD(arg0, u16 *, 4) != 0xA) {
                return;
            }
            if (temp_r0 != 4) {
                return;
            }
            if (data_020e2fbc == 1) {
                return;
            }
            func_02088dd4();
            func_0201319c();
            func_020896d0(data_020e2fac, data_020e2fb4);
            func_0207f6e8();
            return;
        case 15:
            if (temp_r0 != 4) {
                return;
            }
            func_0207f6e8();
            return;
    }
}
