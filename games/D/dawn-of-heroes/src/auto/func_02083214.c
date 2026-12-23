/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02083118();                          /* extern */
M2C_UNK func_020939c8(); /* extern */
M2C_UNK func_02093cfc();                         /* extern */
M2C_UNK func_02094044();                /* extern */
M2C_UNK func_020941cc();                         /* extern */
extern M2C_UNK func_02082f94;

s32 func_02083214(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_r7;

    temp_r7 = func_02083118(arg2);
    func_02094044(arg1, arg0, M2C_FIELD(arg2, u8 *, 3));
    func_020941cc(arg1 + 0xE0);
    func_020939c8(arg1 + 0x20, &func_02082f94, arg1, arg0 + temp_r7, (s32) M2C_FIELD(arg2, u16 *, 0),
                  (s32) M2C_FIELD(arg2, u8 *, 2));
    func_02093cfc(arg1 + 0x20);
    return arg0 + temp_r7;
}
