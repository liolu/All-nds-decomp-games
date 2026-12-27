/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020cabb8();                            /* extern */
M2C_UNK func_0214b1c4(); /* extern */
M2C_UNK func_0214b22c(); /* extern */
M2C_UNK func_0214c7ec();          /* extern */
extern M2C_UNK (*data_022ea518)(M2C_UNK);
extern M2C_UNK data_022ea538;
extern M2C_UNK data_022ea938;

void func_02143110(void) {
    func_0214c7ec(&data_022ea538, 0x400);
    func_0214b22c(&data_022ea538, 0, 0x400);
    func_0214c7ec(&data_022ea938, 0x400);
    func_0214b1c4(&data_022ea938, 0, 0x400);
    data_022ea518(0);
    func_020cabb8();
}
