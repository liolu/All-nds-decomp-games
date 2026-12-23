/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02088fbc();                            /* extern */
M2C_UNK func_02093cb4();                   /* extern */
extern M2C_UNK data_020c7530;
extern M2C_UNK data_020c7534;

void func_0208a05c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0) == 0x12) {
        M2C_FIELD(&data_020c7530, s32 *, 0x24) = (s32) M2C_FIELD(arg0, u16 *, 2);
        if (M2C_FIELD(arg0, u16 *, 2) == 0) {
            func_02088fbc();
        }
        func_02093cb4(&data_020c7534);
    }
}
