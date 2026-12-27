/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020e3518();    /* extern */
s32 func_02120610();                /* extern */
M2C_UNK func_0212e478();         /* extern */
M2C_UNK func_0212e71c(); /* extern */
extern M2C_UNK data_022be1e0;
extern M2C_UNK data_022be1f8;
extern M2C_UNK data_022be210;

void func_020dcc14(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        func_0212e71c(&data_022be210, 1, M2C_FIELD(arg0, s32 *, 4), 1);
        func_0212e478(&data_022be1e0, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u16 *, 0x38));
    }
    if (M2C_FIELD(arg0, u8 *, 9) != 0) {
        func_0212e71c(&data_022be210, 1, M2C_FIELD(arg0, s32 *, 4), 0);
        func_0212e478(&data_022be1f8, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u16 *, 0x38));
    }
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, u8 *, 9)     = 0U;
    M2C_FIELD(arg0, u8 *, 8)     = (u8) M2C_FIELD(arg0, u8 *, 9);
    func_020e3518(arg0, arg1, 1);
    if (func_02120610(arg1, 0) == 0) {
        return;
    }
    func_020e3518(arg0, arg1, 0);
}
