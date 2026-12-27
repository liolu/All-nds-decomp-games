/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214ace4();       /* extern */
M2C_UNK func_0214af24();       /* extern */
M2C_UNK func_0214b0a4();       /* extern */
M2C_UNK func_0214b1c4(); /* extern */
M2C_UNK func_0214b22c(); /* extern */
M2C_UNK func_0214c7ec();          /* extern */
extern M2C_UNK data_022ea538;
extern M2C_UNK data_022ea938;

void func_02098be8(s32 arg0) {
    func_0214c7ec(&data_022ea538, 0x400);
    func_0214b22c(&data_022ea538, 0, 0x400);
    func_0214c7ec(&data_022ea938, 0x400);
    func_0214b1c4(&data_022ea938, 0, 0x400);
    func_0214c7ec(arg0 + 0x92E, 0x600);
    func_0214b0a4(arg0 + 0x92E, 0, 0x600);
    func_0214c7ec(arg0 + 0xF2E, 0x600);
    func_0214af24(arg0 + 0xF2E, 0, 0x600);
    func_0214c7ec(arg0 + 0x1530, 0x6000);
    func_0214ace4(arg0 + 0x1530, 0, 0x6000);
}
