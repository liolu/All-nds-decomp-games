#include "m2c.h"

M2C_UNK func_02115688();                            /* extern */
M2C_UNK func_02122018();                         /* extern */
M2C_UNK func_0212202c();                /* extern */
M2C_UNK func_02122a88();                            /* extern */
extern M2C_UNK data_02153ac4;
extern M2C_UNK data_02280a60;

void func_02114d50(void) {
    if (M2C_FIELD(&data_02153ac4, s32 *, 4) != -1) {
        func_0212202c(M2C_FIELD(&data_02153ac4, s32 *, 4), 2);
        func_02122018(M2C_FIELD(&data_02153ac4, s32 *, 4));
    }
    M2C_FIELD(&data_02153ac4, s32 *, 4) = -1;
    func_02115688();
    if (M2C_FIELD(&data_02280a60, s32 *, 0x28) == 0) {
        return;
    }
    func_02122a88();
    M2C_FIELD(&data_02280a60, s32 *, 0x28) = 0;
    M2C_FIELD(&data_02280a60, s32 *, 0x18) = 0;
    M2C_FIELD(&data_02280a60, s32 *, 8)    = 0;
}
