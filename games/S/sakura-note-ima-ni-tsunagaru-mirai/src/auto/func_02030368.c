#include "m2c.h"

M2C_UNK func_0200ecf4();                            /* extern */
M2C_UNK func_020136d4(); /* extern */
M2C_UNK func_02013cf0();                     /* extern */
s32 func_02013d08();                         /* extern */
extern M2C_UNK data_021b1a84;
extern M2C_UNK data_021b1a9c;

void func_02030368(void) {
    func_020136d4(0, 2, &data_021b1a9c, 4);
    func_02013cf0(2);
    if (func_02013d08(2) != 0) {
        func_0200ecf4();
    }
    M2C_FIELD(&data_021b1a84, s32 *, 0x14) = 0;
}
