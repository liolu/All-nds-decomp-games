#include "m2c.h"

M2C_UNK func_020079dc();                   /* extern */
M2C_UNK func_020079fc();          /* extern */
M2C_UNK func_020265f8();                /* extern */
M2C_UNK func_02026eb4();                         /* extern */
M2C_UNK func_02065148();                         /* extern */
M2C_UNK func_02081c20();          /* extern */
M2C_UNK func_02082800();          /* extern */
M2C_UNK func_02083870();     /* extern */
M2C_UNK func_020840a4(void *, s32, s16, s32, s32); /* extern */
M2C_UNK func_020893b4(); /* extern */
M2C_UNK func_0208a3ac();          /* extern */
M2C_UNK func_0208aafc();          /* extern */
M2C_UNK func_ov033_021fcc78();                   /* extern */
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02102044;
extern M2C_UNK data_0210bc88;

s32 func_ov033_021fd118(s32 arg0) {
    s32 var_r8;

    func_02026eb4(arg0 + 0xC);
    func_ov033_021fcc78(arg0);
    func_020893b4(arg0 + 0x59C, 0, 0, 0);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    var_r8 = 0;
    do {
        func_020840a4(&data_020fea78, 6, var_r8, 1, 1);
        func_02083870(&data_020fea78, 6, (s16) var_r8);
        var_r8 += 1;
    } while ((s32) var_r8 < 0xC);
    func_020265f8(arg0 + 0xC, -1);
    func_02081c20(&data_0210bc88, 1);
    func_02082800(&data_0210bc88, 1);
    func_02065148(arg0);
    func_0208a3ac(&data_02102044, 0);
    func_0208a3ac(&data_02102044, 1);
    func_0208aafc(&data_02102044, 1);
    return 1;
}
