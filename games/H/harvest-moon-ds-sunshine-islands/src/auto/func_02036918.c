#include "m2c.h"

M2C_UNK func_02015090(); /* extern */
M2C_UNK func_020150e4(); /* extern */
M2C_UNK func_020174e8();          /* extern */
extern M2C_UNK data_0214d900;
extern M2C_UNK data_0214d920;

void func_02036918(s32 arg0) {
    if (arg0 & 1) {
        func_020174e8(&data_0214d900, 8);
        func_02015090(&data_0214d900, 0, 8);
    }
    if (!(arg0 & 2)) {
        return;
    }
    func_020174e8(&data_0214d920, 0x300);
    func_020150e4(&data_0214d920, 0, 0x300);
}
