#include "m2c.h"

M2C_UNK func_02005fdc();          /* extern */
M2C_UNK func_020065bc();          /* extern */
M2C_UNK func_02007af0();          /* extern */
M2C_UNK func_0206594c();    /* extern */
extern M2C_UNK data_02100e74;
extern M2C_UNK data_02100ee8;

void func_02065b1c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 1);
    func_020065bc(&data_02100ee8, 0);
    func_02007af0(&data_02100ee8, 0);
    func_0206594c(arg0, 0, 0);
    func_02005fdc(&data_02100e74, 0);
}
