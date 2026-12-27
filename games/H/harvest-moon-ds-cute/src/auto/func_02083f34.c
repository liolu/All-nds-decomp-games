#include "m2c.h"

M2C_UNK func_0212ac90(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0212ace4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0212adec(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0212af6c(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0212b1ac(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0212cb88(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_022caeb8;
extern M2C_UNK data_022cb2b8;

void func_02083f34(s32 arg0) {
    func_0212cb88(&data_022caeb8, 0x400);
    func_0212ac90(&data_022caeb8, 0, 0x400);
    func_0212cb88(&data_022cb2b8, 0x400);
    func_0212ace4(&data_022cb2b8, 0, 0x400);
    func_0212cb88(arg0 + 0x92E, 0x600);
    func_0212adec(arg0 + 0x92E, 0, 0x600);
    func_0212cb88(arg0 + 0xF2E, 0x600);
    func_0212af6c(arg0 + 0xF2E, 0, 0x600);
    func_0212cb88(arg0 + 0x1530, 0x6000);
    func_0212b1ac(arg0 + 0x1530, 0, 0x6000);
}
