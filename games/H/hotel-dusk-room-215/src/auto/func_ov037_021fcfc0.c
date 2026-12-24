#include "m2c.h"

M2C_UNK func_0200a66c();                   /* extern */
M2C_UNK func_02026518();                /* extern */
M2C_UNK func_02026dd4();                         /* extern */
M2C_UNK func_02098600();          /* extern */
s32 func_02098bec();                       /* extern */
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_0211018c;
extern M2C_UNK data_0211118c;

s32 func_ov037_021fcfc0(void *arg0) {
    void **temp_r0;

    if (func_02098bec(&data_0211018c) != 0) {
        func_02026dd4(arg0 + 4);
    } else if (M2C_FIELD(&data_0211118c, u8 *, 0x3E1) != 0) {
        func_02098600(&data_0211018c, 0x27);
    }
    func_02026518(arg0 + 4, -1);
    if ((M2C_FIELD(arg0, u8 *, 0x2CC) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x2C8), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_0200a66c(&data_020fdc60);
    return 1;
}
