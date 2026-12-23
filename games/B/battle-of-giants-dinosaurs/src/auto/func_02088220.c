/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020882fc();                            /* extern */
M2C_UNK func_020891e8();                            /* extern */
M2C_UNK func_02089794();                            /* extern */
extern u8 data_020d0a11;

void func_02088220(s32 arg0, s32 arg1) {
    if (data_020d0a11 == 0) {
        if (arg1 != 0) {
            func_020882fc();
            func_020891e8();
        }
        func_02089794();
    }
}
