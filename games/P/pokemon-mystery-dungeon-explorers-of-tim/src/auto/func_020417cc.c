#include "m2c.h"

M2C_UNK func_0200b670();                   /* extern */
M2C_UNK func_02041d50();                     /* extern */
extern M2C_UNK data_022a5d30;
extern M2C_UNK data_022a5df4;

void func_020417cc(void) {
    func_02041d50(0);
    M2C_FIELD(&data_022a5d30, s8 *, 1) = 0;
    func_0200b670(&data_022a5df4);
}
