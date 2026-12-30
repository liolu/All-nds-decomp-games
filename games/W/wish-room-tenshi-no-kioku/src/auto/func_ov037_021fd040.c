#include "m2c.h"

M2C_UNK func_0200a688();                   /* extern */
M2C_UNK func_020265f8();                /* extern */
M2C_UNK func_02026eb4();                         /* extern */
M2C_UNK func_02098608();          /* extern */
s32 func_02098bf4();                       /* extern */
extern M2C_UNK data_020fe160;
extern M2C_UNK data_0211020c;
extern M2C_UNK data_0211120c;

s32 func_ov037_021fd040(void *arg0) {
    void **temp_r0;

    if (func_02098bf4(&data_0211020c) != 0) {
        func_02026eb4(arg0 + 4);
    } else if (M2C_FIELD(&data_0211120c, u8 *, 0x3E1) != 0) {
        func_02098608(&data_0211020c, 0x27);
    }
    func_020265f8(arg0 + 4, -1);
    if ((M2C_FIELD(arg0, u8 *, 0x2CC) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x2C8), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_0200a688(&data_020fe160);
    return 1;
}
