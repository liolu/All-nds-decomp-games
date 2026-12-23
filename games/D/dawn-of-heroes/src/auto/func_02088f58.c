/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02094e3c(); /* extern */
M2C_UNK func_02094e84();                      /* extern */
s32 func_02094fc8();                                /* extern */
M2C_UNK func_02094fdc();                         /* extern */
extern void *data_020c752c;
extern M2C_UNK func_0208900c;

void func_02088f58(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_02094fc8();
    if ((M2C_FIELD(data_020c752c, s32 *, 0x2260) == 9) && (arg0 != 9)) {
        func_02094e84(data_020c752c + 0x22CC);
    }
    if (M2C_FIELD(data_020c752c, s32 *, 0x2260) != 0xB) {
        M2C_FIELD(data_020c752c, s32 *, 0x2260) = arg0;
    }
    if (arg0 == 9) {
        func_02094e3c(data_020c752c + 0x22CC, 0x022F5341, 0, &func_0208900c, 0);
    }
    func_02094fdc(temp_r4);
}
