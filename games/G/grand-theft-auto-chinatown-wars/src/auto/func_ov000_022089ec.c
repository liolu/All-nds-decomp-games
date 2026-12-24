/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a22f4();                       /* extern */
s32 func_020b3954();                  /* extern */
M2C_UNK func_020be2d0();        /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;

void func_ov000_022089ec(s32 *arg0) {
    M2C_UNK sp0;
    s32 temp_r4;

    temp_r4 = func_020b3954(&data_021ebff0, *arg0);
    func_020be2d0(&sp0, &data_021ebfe9);
    ((struct {
        u8 p[0x48];
        s32 v[1];
    } *) (arg0))
        ->v[temp_r4] = (s32) (func_020a22f4(&sp0) + 2);
}
