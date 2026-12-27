/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_021371a0();     /* extern */
M2C_UNK func_02137950();          /* extern */
extern M2C_UNK data_022eaff4;
extern M2C_UNK data_022eb00c;
extern M2C_UNK data_022eb024;

void func_0213a2e4(M2C_UNK arg0, void *arg1, s32 arg2) {
    func_02137950(&data_022eb024, arg0);
    if (arg2 != 0) {
        func_021371a0(&data_022eaff4, M2C_FIELD(arg1, u16 *, 0x18), 8);
        return;
    }
    func_021371a0(&data_022eb00c, M2C_FIELD(arg1, u16 *, 0x18), 8);
}
