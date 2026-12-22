#include "m2c.h"

s32 func_02084338();                       /* extern */
M2C_UNK func_0208441c();                            /* extern */
s32 func_02085370();                   /* extern */
M2C_UNK func_ov000_0219c7c4();               /* extern */
M2C_UNK func_ov000_0219c7d8();               /* extern */
extern s16 data_02156e4c;
extern void **data_027e0058;
extern M2C_UNK data_ov000_021df7d0;

void func_0208435c(void) {
    u8 temp_r0_2;
    u8 var_r0;
    void *temp_r0;

    func_0208441c();
    temp_r0   = *data_027e0058;
    temp_r0_2 = M2C_FIELD(((M2C_FIELD(temp_r0, u16 *, 0x52A4) * 0x8C) + (s32) (temp_r0 + 0x67A4)), u8 *, 0x1E);
    if (temp_r0_2 == 2) {
        var_r0 = 0;
    } else {
        var_r0 = temp_r0_2 - 3;
    }
    if (func_02085370(var_r0, &data_ov000_021df7d0) != 1) {
        return;
    }
    if (func_02084338(&data_ov000_021df7d0) != 1) {
        return;
    }
    func_ov000_0219c7c4(3);
    func_ov000_0219c7d8(0);
    data_02156e4c = 1;
}
