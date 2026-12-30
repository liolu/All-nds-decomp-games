#include "m2c.h"

M2C_UNK func_0200a67c();                   /* extern */
M2C_UNK func_02026f14();                /* extern */
M2C_UNK func_0202784c();                         /* extern */
M2C_UNK func_0209a080();          /* extern */
s32 func_0209a694();                       /* extern */
extern M2C_UNK data_020fe0a0;
extern M2C_UNK data_021105f8;
extern M2C_UNK data_021115f8;

s32 func_ov037_021fdac8(void *arg0) {
    void **temp_r0;

    if (func_0209a694(&data_021105f8) != 0) {
        func_0202784c(arg0 + 4);
    } else if (M2C_FIELD(&data_021115f8, u8 *, 0x3E1) != 0) {
        func_0209a080(&data_021105f8, 0x27);
    }
    func_02026f14(arg0 + 4, -1);
    if ((M2C_FIELD(arg0, u8 *, 0x2CC) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x2C8), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_0200a67c(&data_020fe0a0);
    return 1;
}
