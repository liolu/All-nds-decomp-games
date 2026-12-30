#include "m2c.h"

M2C_UNK func_02006510();          /* extern */
M2C_UNK func_020079dc();                   /* extern */
M2C_UNK func_020079fc();          /* extern */
M2C_UNK func_020265f8();                /* extern */
M2C_UNK func_02026eb4();                         /* extern */
M2C_UNK func_02065148();                         /* extern */
M2C_UNK func_02081c20();          /* extern */
M2C_UNK func_02082800();          /* extern */
M2C_UNK func_02083870(); /* extern */
M2C_UNK func_020840a4(); /* extern */
M2C_UNK func_020893b4(); /* extern */
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_0210bc88;

s32 func_ov036_021fcf18(s32 arg0) {
    func_02026eb4(arg0 + 0xC);
    func_020893b4(arg0 + 0x2B8, 0, 0, 0);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    func_020840a4(&data_020fea78, 6, 0, 1, 1);
    func_02083870(&data_020fea78, 6, 0);
    func_020840a4(&data_020fea78, 6, 1, 1, 1);
    func_02083870(&data_020fea78, 6, 1);
    func_020265f8(arg0 + 0xC, -1);
    func_02081c20(&data_0210bc88, 1);
    func_02082800(&data_0210bc88, 1);
    func_02006510(&data_020fdf08, 0);
    func_02065148(arg0);
    return 1;
}
