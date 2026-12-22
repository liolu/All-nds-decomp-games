/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02010d18();                 /* extern */
M2C_UNK func_02010d48();                 /* extern */
extern M2C_UNK data_02116134;

void func_02011140(void *arg0, u8 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xC) == arg1) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0xC) = arg1;
    if (arg1 != 0) {
        func_02010d48((M2C_FIELD(arg0, u8 *, 0xA) * 0x1618) + (s32) &data_02116134, arg0);
        return;
    }
    func_02010d18((M2C_FIELD(arg0, u8 *, 0xA) * 0x1618) + (s32) &data_02116134, arg0);
}
