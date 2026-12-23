/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02102a98();                          /* extern */
M2C_UNK func_02113be4(); /* extern */
M2C_UNK func_02113e90();                         /* extern */
M2C_UNK func_021141c0();                /* extern */
M2C_UNK func_02114348();                         /* extern */
extern M2C_UNK func_02102914;

s32 func_02102b94(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_r7;

    temp_r7 = func_02102a98(arg2);
    func_021141c0(arg1, arg0, M2C_FIELD(arg2, u8 *, 3));
    func_02114348(arg1 + 0xE0);
    func_02113be4(arg1 + 0x20, &func_02102914, arg1, arg0 + temp_r7, (s32) M2C_FIELD(arg2, u16 *, 0),
                  (s32) M2C_FIELD(arg2, u8 *, 2));
    func_02113e90(arg1 + 0x20);
    return arg0 + temp_r7;
}
