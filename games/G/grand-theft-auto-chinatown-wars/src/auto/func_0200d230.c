/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();           /* extern */
M2C_UNK func_020014b8(); /* extern */
M2C_UNK func_0200d29c();                 /* extern */
M2C_UNK func_0200de5c();              /* extern */
extern M2C_UNK data_027e00c4;
extern M2C_UNK data_027e0130;

void func_0200d230(void *arg0, s32 arg1, void *arg2) {
    if (M2C_FIELD(arg0, u16 *, 8) == 0) {
        func_02001498(&data_027e0130, arg2);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        return;
    }
    func_020014b8(
        &data_027e0130, arg2,
        (arg2 + 0x18 + M2C_FIELD(arg2, u16 *, 4) + (M2C_FIELD(arg2, u16 *, 0xA) << 5) + (M2C_FIELD(arg2, u16 *, 8) * 4)) -
            arg2,
        1);
    func_0200d29c(arg0, arg1);
    if (M2C_FIELD(arg0, u16 *, 8) != 5) {
        func_0200de5c(&data_027e00c4, arg1);
    }
}
