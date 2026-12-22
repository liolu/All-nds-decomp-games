/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02026dec();                     /* extern */
s32 func_020d8b20();                                /* extern */
extern M2C_UNK data_022cacf8;

void func_0204f0bc(void *arg0) {
    if ((func_020d8b20() != 0) && (M2C_FIELD(arg0, u16 *, 0x52) == 2)) {
        if (M2C_FIELD(&data_022cacf8, u8 *, 1) == 9) {
            return;
        }
        if (M2C_FIELD(&data_022cacf8, u8 *, 1) == 0x13) {
            return;
        }
        goto block_6;
    }
block_6:
    if ((u32) M2C_FIELD(&data_022cacf8, u8 *, 1) <= 8U) {
        func_02026dec(6);
        return;
    }
    if (((u32) M2C_FIELD(&data_022cacf8, u8 *, 1) <= 0x12U) || ((u32) M2C_FIELD(&data_022cacf8, u8 *, 1) >= 0x19U)) {
        func_02026dec(0x2A);
        return;
    }
    func_02026dec(0x30);
}
