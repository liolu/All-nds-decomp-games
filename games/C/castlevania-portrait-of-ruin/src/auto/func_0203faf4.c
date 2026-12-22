/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02007e1c();                         /* extern */
M2C_UNK func_02007f10();                            /* extern */
M2C_UNK func_02012cbc();                      /* extern */
M2C_UNK func_0204d6b0();                     /* extern */
M2C_UNK func_0204d6f8();                     /* extern */
M2C_UNK func_02050544();                         /* extern */
extern void *data_020ca580;

void func_0203faf4(void *arg0) {
    if (M2C_FIELD(data_020ca580, u8 *, 0x1C) == 1) {
        return;
    }
    func_02007f10();
    func_02007e1c(0x686U);
    func_02007e1c((u16) (M2C_FIELD(arg0, s16 *, 0x18) + 0x627));
    func_02050544(0x7FFF);
    func_0204d6f8(0x3C);
    func_0204d6b0(0x3C);
    func_02012cbc(arg0);
}
