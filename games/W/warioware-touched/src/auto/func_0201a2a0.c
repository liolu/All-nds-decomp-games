/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0206c7bc();                         /* extern */
M2C_UNK func_0206c7e4();                         /* extern */
M2C_UNK func_0207d9e4();              /* extern */
extern M2C_UNK data_0226a964;
extern M2C_UNK data_0226aa20;

void func_0201a2a0(s32 arg0) {
    func_0206c7bc(arg0 + 0x68);
    func_0207d9e4(arg0 + 0x74, &data_0226aa20);
    M2C_FIELD(&data_0226a964, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_0226a964, s32 *, 0xFC) & ~8);
    func_0206c7e4(arg0 + 0x98);
}
