/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007728();              /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_020089d0();    /* extern */
s32 func_02008dc4();             /* extern */
M2C_UNK func_02008e94();              /* extern */
M2C_UNK func_02008efc();              /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                            /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021efbd4;
extern M2C_UNK data_027e0118;

void func_ov191_0223569c(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r4;

    func_020545f8();
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x450);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x454);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x44C);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 1);
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x90);
    if ((temp_r4 != 0) && (temp_r4 != 0)) {
        func_0200bda4(temp_r4);
        func_02004948(temp_r4);
    }
    func_02007728(&data_027e0118, 0);
    func_02007728(&data_027e0118, 1);
    func_02008efc(&data_02178a30, 0);
    func_02008efc(&data_02178a30, 1);
    if (func_02008dc4(&data_02178a30, 0, 2) != 0) {
        func_020088d4(&data_02178a30, 0, 2);
    }
    if (func_02008dc4(&data_02178a30, 1, 3) != 0) {
        func_020088d4(&data_02178a30, 1, 3);
    }
    func_02008e94(&data_02178a30, 1);
    func_020089d0(&data_02178a30, 0, 0x2000, 0);
    M2C_FIELD(&data_021efbd4, s8 *, 0x1F) = 1;
}
