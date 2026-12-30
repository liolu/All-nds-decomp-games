#include "m2c.h"

M2C_UNK func_01ff98f8();                      /* extern */
M2C_UNK func_0200792c();                   /* extern */
M2C_UNK func_020079dc();                   /* extern */
M2C_UNK func_020079fc();          /* extern */
M2C_UNK func_020265f8();             /* extern */
M2C_UNK func_02026eb4();                         /* extern */
s32 func_02026f70();                          /* extern */
M2C_UNK func_02065148();                      /* extern */
void func_02083870(void *, s32, s16);     /* extern */
void func_020840a4(void *, s32, s16, s32, s32); /* extern */
M2C_UNK func_020893b4(); /* extern */
M2C_UNK func_0208a3ac();          /* extern */
M2C_UNK func_0208aafc();          /* extern */
M2C_UNK func_0209a0c8();         /* extern */
M2C_UNK func_ov013_021fccdc();                /* extern */
M2C_UNK func_ov013_021fce20();                /* extern */
M2C_UNK func_ov013_022017f8();                /* extern */
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02102044;
extern M2C_UNK data_ov013_02201f54;

s32 func_ov013_021fd05c(void *arg0) {
    s32 var_r8;
    s32 var_r5;

    func_02026eb4(arg0 + 0xC);
    func_ov013_021fccdc(arg0);
    func_020893b4(arg0 + 0x57C, 0, 0, 0);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    func_020265f8(arg0 + 0xC, -1);
    for (var_r8 = 0; var_r8 < 0x11; var_r8++) {
        func_020840a4(&data_020fea78, 6, var_r8, 1, 1);
        func_02083870(&data_020fea78, 6, var_r8);
    }
    func_ov013_021fce20(arg0);
    func_02065148(arg0);
    func_01ff98f8(arg0 + 0x34C);
    func_0200792c(&data_020fdf08);
    func_0208a3ac(&data_02102044, 0);
    func_0208a3ac(&data_02102044, 1);
    func_0208aafc(&data_02102044, 1);
    if ((M2C_FIELD(arg0, u8 *, 0x6D8) == 0) && (func_02026f70(arg0 + 0xC) == 0)) {
        func_ov013_022017f8(arg0);
    }
    for (var_r5 = 0; var_r5 < 0xB; var_r5++) {
        func_0209a0c8(&data_ov013_02201f54, var_r5,
                      ((struct {
                          u8 p[0x6DA];
                          s16 v[1];
                      } *) (arg0))
                          ->v[var_r5]);
    }
    return 1;
}
