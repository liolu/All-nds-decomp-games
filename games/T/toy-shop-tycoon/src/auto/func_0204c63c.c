/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02025aa0();                         /* extern */
M2C_UNK func_02025ab8();                         /* extern */
M2C_UNK func_020269a0();       /* extern */
M2C_UNK func_020269d0(); /* extern */
s32 func_02026c50();       /* extern */
extern s32 data_0207c72c;
extern void *data_0207c804;

void func_0204c63c(void *arg0) {
    func_02025aa0(data_0207c72c);
    func_020269a0(arg0 + 0x588, 0, 0);
    if ((M2C_FIELD(arg0, s32 *, 0x5F4) == 0) && (M2C_FIELD(arg0, s8 *, 0x5F8) == 0x61)) {
        func_020269d0(arg0 + 0x588, 0x80, 0x60, 0);
    }
    if ((M2C_FIELD(data_0207c804, u8 *, 6) != 0) &&
        (func_02026c50(arg0 + 0x588, M2C_FIELD(data_0207c804, u16 *, 8), M2C_FIELD(data_0207c804, u16 *, 0xA), 1) != 0)) {
        func_020269d0(arg0 + 0x588, 0x80, 0x60, 2);
    } else {
        func_020269d0(arg0 + 0x588, 0x80, 0x60, 1);
    }
    func_02025ab8(data_0207c72c);
}
