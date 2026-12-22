#include "m2c.h"

M2C_UNK func_0208fe30();                         /* extern */
M2C_UNK func_020ad70c();                            /* extern */
M2C_UNK func_020d8ce8();                         /* extern */
extern void *data_0215c428;

void func_020ae0d8(s16 arg0, s16 arg1) {
    func_020ad70c();
    M2C_FIELD(data_0215c428, s16 *, 6) = 0;
    M2C_FIELD(data_0215c428, s16 *, 8) = arg1;
    M2C_FIELD(data_0215c428, s16 *, 2) = arg0;
    func_020d8ce8(arg0);
    func_0208fe30(0x10021);
}
