#include "m2c.h"

M2C_UNK func_02018a44(); /* extern */
M2C_UNK func_02018a98(); /* extern */
M2C_UNK func_0201b39c();          /* extern */
extern M2C_UNK data_02169380;
extern M2C_UNK data_021693a0;

void func_02057adc(s32 arg0) {
    if (arg0 & 1) {
        func_0201b39c(&data_02169380, 8);
        func_02018a44(&data_02169380, 0, 8);
    }
    if (!(arg0 & 2)) {
        return;
    }
    func_0201b39c(&data_021693a0, 0x300);
    func_02018a98(&data_021693a0, 0, 0x300);
}
