#include "m2c.h"

M2C_UNK func_02045298();                            /* extern */
M2C_UNK func_02048dc8();                            /* extern */
extern M2C_UNK *data_020a92ac;
extern s16 data_022a6144;
extern M2C_UNK data_022a65f8;

void func_020461ac(void) {
    data_020a92ac = &data_022a65f8;
    func_02045298();
    data_022a6144 = 0;
    func_02048dc8();
}
