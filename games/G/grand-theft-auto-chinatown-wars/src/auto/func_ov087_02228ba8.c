/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b01d8();                      /* extern */
M2C_UNK func_ov087_02228470(); /* extern */
extern M2C_UNK data_ov087_0222aee4;
extern M2C_UNK data_ov087_0222aef0;
extern M2C_UNK data_ov087_0222b024;
extern M2C_UNK data_ov087_0222b03c;
extern M2C_UNK data_ov087_0222bbe8;

void func_ov087_02228ba8(void *arg0) {
    M2C_UNK sp0;
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];
    M2C_UNK *var_r6;
    M2C_UNK *var_r4;
    s32 var_r7;
    void *var_r5;

    sp0 = arg0;
    func_020b01d8(arg0 + 0x40);
    var_r6 = &data_ov087_0222b03c;
    var_r4 = &data_ov087_0222b024;
    var_r7 = 0;
    var_r5 = sp0 + 0x48;
    do {
        func_020a3818(sp1C, var_r6);
        func_020a3818(sp28, var_r4);
        func_ov087_02228470(var_r5, sp28, sp1C);
        var_r7 += 1;
        var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0xC);
        var_r4 = (M2C_UNK *) ((s8 *) var_r4 + 0xC);
        var_r5 += 8;
    } while (var_r7 < 2);
    func_020a3818(sp4, &data_ov087_0222aef0);
    func_020a3818(sp10, &data_ov087_0222aee4);
    func_ov087_02228470(sp0 + 0x58, sp10, sp4);
    M2C_FIELD(sp0, s8 *, 0x6C) = 0;
    func_020af480(sp0, *(PAIR8 *) (&data_ov087_0222bbe8));
}
