#include "m2c.h"

M2C_UNK func_0203646c();             /* extern */
M2C_UNK func_020366c4(); /* extern */
M2C_UNK func_02036708();            /* extern */
M2C_UNK func_0203675c(); /* extern */
M2C_UNK func_020368b4();                            /* extern */
M2C_UNK func_02036974();                     /* extern */
extern M2C_UNK data_0214d920;

void func_ov005_02156124(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u16 *, 8) < 0x10EU) {
        return;
    }
    func_02036974(3);
    func_020366c4(&data_0214d920, 0x60, 2);
    func_02036708(0, 0);
    func_0203646c(arg0 + 0x10, 0);
    func_0203675c(1, 0, 0x80000, 0x60000, arg0 + 0x10);
    func_020368b4();
}
