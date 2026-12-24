/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_0200534c();                            /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_02008efc();              /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                      /* extern */
M2C_UNK func_020624cc();         /* extern */
M2C_UNK func_020627e4();                   /* extern */
M2C_UNK func_0206fe78();                      /* extern */
M2C_UNK func_020b30b0();              /* extern */
M2C_UNK func_ov112_0223725c();           /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021ebff0;

void func_ov112_022358c0(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 var_r5;

    if (M2C_FIELD(arg0, u8 *, 0xA18) == 0) {
        func_020b30b0(&data_021ebff0, 0);
    }
    func_020545f8(arg0);
    M2C_FIELD(M2C_FIELD(&data_021e263c, void **, 0x18), s8 *, 0x64C) = 0;
    func_020088d4(&data_02178a30, 1, 1);
    if (M2C_FIELD(arg0, s32 *, 0x978) != 0) {
        func_020088d4(&data_02178a30, 1, 3);
        M2C_FIELD(arg0, s32 *, 0x978) = 0;
    }
    func_0206fe78(M2C_FIELD(&data_021e263c, void **, 0x18));
    func_020088d4(&data_02178a30, 0, 2);
    func_02008efc(&data_02178a30, 1);
    func_02008efc(&data_02178a30, 0);
    var_r5 = 0;
    do {
        func_ov112_0223725c(arg0, var_r5);
        var_r5 += 1;
    } while (var_r5 < 0x1B);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0200bda4(temp_r5);
            func_02004948(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x984);
    if (temp_r5_2 != 0) {
        if (temp_r5_2 != 0) {
            func_0200bda4(temp_r5_2);
            func_02004948(temp_r5_2);
        }
        M2C_FIELD(arg0, s32 *, 0x984) = 0;
    }
    temp_r5_3 = M2C_FIELD(arg0, s32 *, 0x988);
    if (temp_r5_3 != 0) {
        if (temp_r5_3 != 0) {
            func_0200bda4(temp_r5_3);
            func_02004948(temp_r5_3);
        }
        M2C_FIELD(arg0, s32 *, 0x988) = 0;
    }
    func_0200534c();
    func_020627e4(&data_021e1a48);
    func_020624cc(&data_021e1a48, 0x20, 0x1C);
}
