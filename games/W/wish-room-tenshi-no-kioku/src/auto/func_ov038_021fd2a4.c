#include "m2c.h"

M2C_UNK func_0200792c();                   /* extern */
M2C_UNK func_020079dc();                   /* extern */
M2C_UNK func_020079fc();          /* extern */
M2C_UNK func_0200a40c(); /* extern */
M2C_UNK func_02026eb4();                         /* extern */
M2C_UNK func_020272a8();                      /* extern */
M2C_UNK func_02065148();                      /* extern */
M2C_UNK func_02081c20();          /* extern */
M2C_UNK func_02082800();          /* extern */
M2C_UNK func_02083870();     /* extern */
M2C_UNK func_020840a4(); /* extern */
M2C_UNK func_020893b4(); /* extern */
M2C_UNK func_ov038_021fe124();                /* extern */
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fe160;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_0210bc88;
extern M2C_UNK data_0211150c;

s32 func_ov038_021fd2a4(void *arg0) {
    s16 var_r9;
    void **temp_r0;

    func_02026eb4(arg0 + 0xC);
    func_020893b4(arg0 + 0x3A8, 0, 0, 0);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    var_r9 = 0xA;
    do {
        func_020840a4(&data_020fea78, 6, var_r9, 1, 1);
        func_02083870(&data_020fea78, 6, var_r9);
        var_r9 += 1;
    } while ((s32) var_r9 <= 0xF);
    M2C_FIELD(&data_0211150c, u16 *, 0xD8) = (u16) M2C_FIELD(arg0, u16 *, 0x546);
    func_ov038_021fe124(arg0);
    func_02081c20(&data_0210bc88, 1);
    func_02082800(&data_0210bc88, 1);
    func_0200a40c(&data_020fe160, -1, 0x7F, 0, 8);
    func_02065148(arg0);
    func_0200792c(&data_020fdf08);
    func_020272a8(arg0 + 0xC);
    if ((M2C_FIELD(arg0, u8 *, 0x598) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x594), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    return 1;
}
