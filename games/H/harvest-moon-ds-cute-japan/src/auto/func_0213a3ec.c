/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_021371f0();     /* extern */
M2C_UNK func_021379fc();          /* extern */
extern M2C_UNK data_022eaff4;
extern M2C_UNK data_022eb00c;
extern M2C_UNK data_022eb024;

void func_0213a3ec(M2C_UNK arg0, void *arg1, s32 arg2) {
    func_021379fc(&data_022eb024, arg0);
    if (arg2 != 0) {
        func_021371f0(&data_022eaff4, arg0, M2C_FIELD(arg1, u16 *, 0x18));
        return;
    }
    func_021371f0(&data_022eb00c, arg0, M2C_FIELD(arg1, u16 *, 0x18));
}
