/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                            /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_027e0118;

void func_ov135_02234f7c(void *arg0) {
    s32 temp_r1;
    s32 temp_r5;

    func_020545f8();
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0200bda4(temp_r5);
            func_02004948(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x2A8);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x2A8) = 0;
    }
    func_020088d4(&data_02178a30, 1, 3);
    func_020088d4(&data_02178a30, 1, 1);
    func_020088d4(&data_02178a30, 0, 2);
}
