#include "m2c.h"

M2C_UNK func_02006188(); /* extern */
s32 func_02046c44();                             /* extern */
extern M2C_UNK data_02060908;
extern M2C_UNK data_0206c008;

void func_02006788(s32 arg0, M2C_UNK arg1) {
    if (func_02046c44(arg0 + 0x18) != 0) {
        return;
    }
    func_02006188(&data_0206c008, &data_02060908, arg1);
}
