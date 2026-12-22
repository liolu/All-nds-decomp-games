/* compiler: 2.0/base */
#include "m2c.h"

s32 func_0205c314();     /* extern */
M2C_UNK func_0209c0c4();                      /* extern */
M2C_UNK func_0209c15c();                      /* extern */
M2C_UNK func_0209c174();                      /* extern */
extern M2C_UNK data_02102cb0;

void func_0209c038(void *arg0) {
    if ((func_0205c314(&data_02102cb0, 0x200, 4) != 0) && (M2C_FIELD(arg0, u8 *, 0x28) != 0)) {
        func_0209c0c4(arg0);
        func_0209c15c(arg0);
        M2C_FIELD(arg0, u8 *, 0x28) = (u8) (M2C_FIELD(arg0, u8 *, 0x28) - 1);
    }
    if (func_0205c314(&data_02102cb0, 0x100, 4) == 0) {
        return;
    }
    if ((u32) M2C_FIELD(arg0, u8 *, 0x28) >= 2U) {
        return;
    }
    func_0209c0c4(arg0);
    func_0209c174(arg0);
    M2C_FIELD(arg0, u8 *, 0x28) = (u8) (M2C_FIELD(arg0, u8 *, 0x28) + 1);
}
