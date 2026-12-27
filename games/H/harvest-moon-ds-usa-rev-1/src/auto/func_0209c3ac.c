#include "m2c.h"

M2C_UNK func_021416d8(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0214172c(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02141834(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_021419b4(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02141bf4(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_021436e0(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_022c6d4c;
extern M2C_UNK data_022c714c;

void func_0209c3ac(s32 arg0) {
    func_021436e0(&data_022c6d4c, 0x400);
    func_021416d8(&data_022c6d4c, 0, 0x400);
    func_021436e0(&data_022c714c, 0x400);
    func_0214172c(&data_022c714c, 0, 0x400);
    func_021436e0(arg0 + 0x92E, 0x600);
    func_02141834(arg0 + 0x92E, 0, 0x600);
    func_021436e0(arg0 + 0xF2E, 0x600);
    func_021419b4(arg0 + 0xF2E, 0, 0x600);
    func_021436e0(arg0 + 0x1530, 0x6000);
    func_02141bf4(arg0 + 0x1530, 0, 0x6000);
}
