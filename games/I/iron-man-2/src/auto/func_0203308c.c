/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff88c0();                  /* extern */
M2C_UNK func_0200bb10();                  /* extern */
s32 func_02032ef4();                 /* extern */
M2C_UNK func_02032f78();         /* extern */
extern M2C_UNK data_021ab53c;
extern s32 data_021ab584;
extern M2C_UNK data_021ab5b4;
extern M2C_UNK data_021ab5b8;

void func_0203308c(void) {
    s32 sp0;

    func_02032f78(0x1610, &data_021ab53c, 0x11);
    if (func_02032ef4(0x19, &data_021ab584, 0xC) != 0) {
        func_01ff88c0(&data_021ab584, 0x04000400);
    }
    sp0 = 2;
    if (func_02032ef4(0x10, &sp0, 1) != 0) {
        func_0200bb10(&sp0, 0x04000400);
    }
    func_02032f78(0x15, &data_021ab5b4, 0x20);
    M2C_FIELD(&data_021ab5b8, s32 *, 0x7C) = (s32) (2 | (M2C_FIELD(&data_021ab5b8, s32 *, 0x7C) & ~1));
}
