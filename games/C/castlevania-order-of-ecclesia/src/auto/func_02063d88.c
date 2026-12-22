#include "m2c.h"

M2C_UNK func_0204fe08();                     /* extern */
M2C_UNK func_0204fe30();                            /* extern */
M2C_UNK func_020578cc();   /* extern */
M2C_UNK func_020636e8();            /* extern */
M2C_UNK func_020aa4d4();                         /* extern */
extern M2C_UNK data_020ffc58;
extern M2C_UNK data_02100258;

void func_02063d88(void) {
    if (M2C_FIELD(&data_020ffc58, s32 *, 0x34) & 0x40) {
        return;
    }
    func_0204fe08(0x14);
    func_0204fe30();
    M2C_FIELD(&data_02100258, s16 *, 0x5C) = (s16) M2C_FIELD(&data_02100258, s16 *, 0x5E);
    func_020578cc(0xF6, 0x80000, 0x60000);
    func_020aa4d4(0x41A00004);
    func_020636e8(0x80, 1);
}
