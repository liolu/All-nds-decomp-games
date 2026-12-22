/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020679e4();                            /* extern */
extern M2C_UNK *data_02113b0c;
extern M2C_UNK *data_02113b10;
extern M2C_UNK data_02269974;
extern M2C_UNK func_02067a00;
extern M2C_UNK func_02067a08;

void func_02067a7c(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_02269974, s32 *, 8) = arg0;
    func_020679e4();
    if (arg1 == 0) {
        return;
    }
    data_02113b0c = &func_02067a08;
    data_02113b10 = &func_02067a00;
}
