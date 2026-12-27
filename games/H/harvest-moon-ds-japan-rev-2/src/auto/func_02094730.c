/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_021411f4();       /* extern */
M2C_UNK func_02141464();       /* extern */
M2C_UNK func_02141604();       /* extern */
M2C_UNK func_0214172c(); /* extern */
M2C_UNK func_02141794(); /* extern */
M2C_UNK func_02142d54();          /* extern */
extern M2C_UNK data_022bd7a4;
extern M2C_UNK data_022bdba4;

void func_02094730(s32 arg0) {
    func_02142d54(&data_022bd7a4, 0x400);
    func_02141794(&data_022bd7a4, 0, 0x400);
    func_02142d54(&data_022bdba4, 0x400);
    func_0214172c(&data_022bdba4, 0, 0x400);
    func_02142d54(arg0 + 0x92E, 0x600);
    func_02141604(arg0 + 0x92E, 0, 0x600);
    func_02142d54(arg0 + 0xF2E, 0x600);
    func_02141464(arg0 + 0xF2E, 0, 0x600);
    func_02142d54(arg0 + 0x1530, 0x6000);
    func_021411f4(arg0 + 0x1530, 0, 0x6000);
}
