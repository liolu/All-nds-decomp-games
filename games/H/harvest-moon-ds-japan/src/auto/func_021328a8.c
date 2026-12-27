/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0212ffc0();     /* extern */
M2C_UNK func_02130804();          /* extern */
extern M2C_UNK data_022bfde0;
extern M2C_UNK data_022bfdf8;
extern M2C_UNK data_022bfe10;

void func_021328a8(M2C_UNK arg0, void *arg1, s32 arg2) {
    func_02130804(&data_022bfe10, arg0);
    if (arg2 != 0) {
        func_0212ffc0(&data_022bfde0, arg0, M2C_FIELD(arg1, u16 *, 0x18));
        return;
    }
    func_0212ffc0(&data_022bfdf8, arg0, M2C_FIELD(arg1, u16 *, 0x18));
}
