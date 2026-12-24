#include "m2c.h"

M2C_UNK func_01ffa3b0();                     /* extern */
extern u8 data_0210f1f7;
extern u8 data_0210f1f9;

void func_01ffa360(void) {
    if (data_0210f1f7 & 1) {
        data_0210f1f7 &= ~1;
    } else {
        func_01ffa3b0(0);
    }
    if (data_0210f1f9 & 0x10) {
        data_0210f1f9 &= ~0x10;
        return;
    }
    func_01ffa3b0(1);
}
