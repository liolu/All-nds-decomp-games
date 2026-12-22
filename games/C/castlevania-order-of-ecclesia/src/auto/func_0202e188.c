#include "m2c.h"

M2C_UNK func_0202d9e0();                            /* extern */
M2C_UNK func_0202dd50();                            /* extern */
M2C_UNK func_0202e1f8();                            /* extern */
M2C_UNK func_0202e250();                            /* extern */
M2C_UNK func_0202e560(); /* extern */
extern M2C_UNK data_020c8e54;
extern M2C_UNK data_020c9454;
extern M2C_UNK data_020c9654;
extern s32 data_0211f544;

void func_0202e188(void) {
    func_0202dd50();
    func_0202d9e0();
    func_0202e1f8();
    func_0202e250();
    data_0211f544 = 0;
    func_0202e560(&data_020c8e54, 0x40, 0x31, 1);
    func_0202e560(&data_020c9454, 0x70, 0x10, 1);
    func_0202e560(&data_020c9654, 0x80, 0x10, 1);
}
