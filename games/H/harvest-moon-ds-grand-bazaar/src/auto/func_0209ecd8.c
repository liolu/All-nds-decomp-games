#include "m2c.h"

M2C_UNK func_0205a1f0();            /* extern */
M2C_UNK func_0205a25c();            /* extern */
M2C_UNK func_0205a334();            /* extern */
M2C_UNK func_0205a49c();                            /* extern */
M2C_UNK func_0205a5dc();                     /* extern */
M2C_UNK func_0205af30();                     /* extern */
extern void *data_022724f8;

void func_0209ecd8(void) {
    func_0205a1f0(0x61, 0);
    func_0205a334(0x62, 0);
    func_0205a25c(0x64, 0);
    func_0205a25c(0x60, 3);
    func_0205a49c();
    func_0205a5dc(0x1F);
    func_0205af30(0);
    M2C_FIELD(data_022724f8, s32 *, 0x334) = 1;
}
