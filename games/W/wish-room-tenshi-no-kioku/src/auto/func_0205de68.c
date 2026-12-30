#include "m2c.h"

M2C_UNK func_0204d460();              /* extern */
M2C_UNK func_020502a8();     /* extern */
M2C_UNK func_020525ec();         /* extern */
M2C_UNK func_0205f27c();                            /* extern */
extern M2C_UNK data_020ffd7c;

void func_0205de68(void *arg0) {
    func_0205f27c();
    func_020525ec(&data_020ffd7c, (s16) (1 - M2C_FIELD(arg0, s16 *, 0x14)), 0x3D4CCCCD);
    func_0204d460(&data_020ffd7c, 1 - M2C_FIELD(arg0, s16 *, 0x14));
    func_020502a8(&data_020ffd7c, (s16) (1 - M2C_FIELD(arg0, s16 *, 0x14)), 0);
}
