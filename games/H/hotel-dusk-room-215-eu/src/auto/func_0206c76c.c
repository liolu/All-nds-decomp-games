#include "m2c.h"

M2C_UNK func_02004fc4();                            /* extern */
M2C_UNK func_0208b83c();          /* extern */
M2C_UNK func_0209c69c();                      /* extern */
extern M2C_UNK data_02105024;

void func_0206c76c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        func_02004fc4();
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
        M2C_FIELD(arg0, s32 *, 0x84) = 0;
        M2C_FIELD(arg0, s32 *, 0x88) = 0;
    }
    func_0209c69c(arg0 + 0x2C);
    func_0208b83c(&data_02105024, 0);
}
