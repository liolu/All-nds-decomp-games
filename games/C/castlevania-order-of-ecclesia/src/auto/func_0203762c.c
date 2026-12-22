#include "m2c.h"

M2C_UNK func_02028d00();                         /* extern */
M2C_UNK func_02042e74();                            /* extern */
extern s32 data_02148e84;

void func_0203762c(void) {
    if (data_02148e84 == 0) {
        return;
    }
    func_02042e74();
    func_02028d00(data_02148e84);
    data_02148e84 = 0;
}
