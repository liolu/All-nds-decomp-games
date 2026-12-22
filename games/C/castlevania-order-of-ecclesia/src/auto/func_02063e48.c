#include "m2c.h"

M2C_UNK func_0204ff2c();                     /* extern */
M2C_UNK func_0204ff54();                            /* extern */
M2C_UNK func_020578cc();       /* extern */
M2C_UNK func_020636e8();            /* extern */
M2C_UNK func_020aa4d4();                         /* extern */
extern M2C_UNK data_020ffc58;
extern M2C_UNK data_02100258;

void func_02063e48(void) {
    if (M2C_FIELD(&data_020ffc58, s32 *, 0x34) & 0x40) {
        return;
    }
    func_0204ff2c(0xA);
    func_0204ff54();
    M2C_FIELD(&data_02100258, s16 *, 0x64) = (s16) M2C_FIELD(&data_02100258, s16 *, 0x66);
    func_020578cc(0x139, 0x80000, 0x60000);
    func_020aa4d4(0x41A00005);
    func_020636e8(0x82, 1);
}
