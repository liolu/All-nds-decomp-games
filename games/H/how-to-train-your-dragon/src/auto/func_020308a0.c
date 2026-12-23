/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff88c0();                  /* extern */
M2C_UNK func_0200baa8();                  /* extern */
s32 func_02030708();                 /* extern */
M2C_UNK func_0203078c();         /* extern */
extern M2C_UNK data_0210401c;
extern s32 data_02104064;
extern M2C_UNK data_02104094;
extern M2C_UNK data_02104098;

void func_020308a0(void) {
    s32 sp0;

    func_0203078c(0x1610, &data_0210401c, 0x11);
    if (func_02030708(0x19, &data_02104064, 0xC) != 0) {
        func_01ff88c0(&data_02104064, 0x04000400);
    }
    sp0 = 2;
    if (func_02030708(0x10, &sp0, 1) != 0) {
        func_0200baa8(&sp0, 0x04000400);
    }
    func_0203078c(0x15, &data_02104094, 0x20);
    M2C_FIELD(&data_02104098, s32 *, 0x7C) = (s32) (2 | (M2C_FIELD(&data_02104098, s32 *, 0x7C) & ~1));
}
