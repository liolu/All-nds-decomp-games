#include "m2c.h"

M2C_UNK func_0202a014();                    /* extern */
M2C_UNK func_0202bc20();                    /* extern */
extern s32 data_020ec870;
extern s32 data_020ec87c;

void func_02054798(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x18) & 2) {
        func_0202a014(data_020ec870, M2C_FIELD(arg0, s32 *, 4));
    }
    if ((M2C_FIELD(arg0, u8 *, 0x18) & 4) && (M2C_FIELD(arg0, s32 *, 0x10) != -1)) {
        func_0202a014(data_020ec870, M2C_FIELD(arg0, s32 *, 8));
    }
    if (!(M2C_FIELD(arg0, u8 *, 0x18) & 8)) {
        return;
    }
    func_0202bc20(data_020ec87c, M2C_FIELD(arg0, s32 *, 0xC));
}
