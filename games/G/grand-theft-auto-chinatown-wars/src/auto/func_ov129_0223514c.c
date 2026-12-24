/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_0200534c();                            /* extern */
M2C_UNK func_02007728();              /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_020089d0();    /* extern */
s32 func_02008db0();                  /* extern */
M2C_UNK func_02008efc();              /* extern */
M2C_UNK func_02009640();                    /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                            /* extern */
void *func_0206b86c();                              /* extern */
M2C_UNK func_0206cb44();                   /* extern */
M2C_UNK func_ov129_02235dc8();                /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1164;
extern M2C_UNK data_021e1224;
extern void *data_021e1a48;
extern void *data_021e2360;
extern M2C_UNK data_027e0118;

void func_ov129_0223514c(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r5;

    func_020545f8();
    func_0200534c();
    M2C_FIELD(data_021e2360, M2C_UNK(**)(void **, s32, s32), 0x24)(&data_021e2360, 0, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(void **, s32, s32), 0x24)(&data_021e1a48, 0, 1);
    M2C_FIELD(data_021e1a48, M2C_UNK(**)(void **, s32), 0x20)(&data_021e1a48, 1);
    func_ov129_02235dc8(arg0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x1B4);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
    }
    func_02009640(func_02008db0(&data_02178a30, 1), 1);
    M2C_FIELD(&data_021e1224, s8 *, 0x1D) = 1;
    func_0206cb44(&data_021e1164);
    func_020088d4(&data_02178a30, 1, 1);
    func_020088d4(&data_02178a30, 1, 2);
    func_020088d4(&data_02178a30, 0, 2);
    func_020088d4(&data_02178a30, 0, 3);
    func_020089d0(&data_02178a30, 0, 0x2000, 0);
    func_02007728(&data_027e0118, 1);
    func_02007728(&data_027e0118, 0);
    func_02008efc(&data_02178a30, 1);
    func_02008efc(&data_02178a30, 0);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0200bda4(temp_r5);
            func_02004948(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x3AA) == 0) {
        M2C_FIELD(arg0, s32 *, 0x3A4) = -1;
    }
    temp_r4                                = M2C_FIELD(arg0, s32 *, 0x3A4);
    M2C_FIELD(func_0206b86c(), s32 *, 8)   = temp_r4;
    M2C_FIELD(func_0206b86c(), s32 *, 0xC) = 0;
}
