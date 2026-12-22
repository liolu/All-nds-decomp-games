/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02002824();             /* extern */
M2C_UNK func_02002888();    /* extern */
M2C_UNK func_020028b4();    /* extern */
M2C_UNK func_020028dc(); /* extern */
M2C_UNK func_0204c66c();     /* extern */
s32 func_0204cab8();                                /* extern */
extern M2C_UNK data_02087588;

void func_02003d5c(void *arg0) {
    func_020028dc(arg0, 1, 0, 0);
    func_020028b4(arg0, 0, 0);
    func_02002888(arg0, 0, 0);
    func_02002824(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x370) = 2;
    func_0204c66c(func_0204cab8(), &data_02087588, 0);
}
