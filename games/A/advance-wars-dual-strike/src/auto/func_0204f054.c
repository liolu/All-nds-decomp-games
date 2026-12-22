/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02026dec();                     /* extern */
extern M2C_UNK data_022cacf8;

void func_0204f054(void) {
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
