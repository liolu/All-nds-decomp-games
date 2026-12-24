#include "m2c.h"

M2C_UNK func_02080dd4();                     /* extern */
extern M2C_UNK data_02245330;
extern M2C_UNK *data_02245334;
extern M2C_UNK func_020a902c;

void func_020a8ff0(void) {
    func_02080dd4(0);
    data_02245334                       = &func_020a902c;
    M2C_FIELD(&data_02245330, s16 *, 0) = 0xA;
    M2C_FIELD(&data_02245330, s8 *, 2)  = 0;
}
