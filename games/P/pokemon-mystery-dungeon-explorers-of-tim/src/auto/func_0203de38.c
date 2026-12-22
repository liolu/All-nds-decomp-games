#include "m2c.h"

M2C_UNK func_02003124();          /* extern */
extern M2C_UNK *data_020a8678;
extern M2C_UNK data_022a56e8;

void func_0203de38(void) {
    func_02003124(&data_022a56e8, 0x1F0);
    data_020a8678 = &data_022a56e8;
}
