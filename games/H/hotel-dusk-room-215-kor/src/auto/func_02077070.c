#include "m2c.h"

M2C_UNK func_0206e914();    /* extern */
M2C_UNK func_02083478(); /* extern */
extern M2C_UNK data_0210c074;

void func_02077070(void *arg0) {
    func_02083478(&data_0210c074, 1, 2);
    M2C_FIELD(arg0, s8 *, 0x30E) = 0;
    func_0206e914(arg0, 1);
    func_0206e914(arg0, 0, 0);
}
