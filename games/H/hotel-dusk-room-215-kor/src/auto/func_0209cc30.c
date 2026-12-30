#include "m2c.h"

M2C_UNK func_0209bb68();                   /* extern */
M2C_UNK func_020b4c20();                 /* extern */
extern M2C_UNK data_020fa690;

void func_0209cc30(void *arg0, s16 arg1) {
    if (arg1 == M2C_FIELD(arg0, s16 *, 0x22)) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x22) = arg1;
    if (M2C_FIELD(arg0, s16 *, 0x22) == 1) {
        func_0209bb68(&data_020fa690);
    }
    if (M2C_FIELD(arg0, s16 *, 0xE) == 0) {
        return;
    }
    func_020b4c20(arg0 + 0x10, M2C_FIELD(arg0, s16 *, 0x22));
}
