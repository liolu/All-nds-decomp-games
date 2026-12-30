#include "m2c.h"

M2C_UNK func_01ff98f8();                      /* extern */
M2C_UNK func_0200792c();                   /* extern */
M2C_UNK func_020079dc();                   /* extern */
M2C_UNK func_020079fc();          /* extern */
M2C_UNK func_0200a480(); /* extern */
M2C_UNK func_0200b0c8();                   /* extern */
M2C_UNK func_020265f8();             /* extern */
M2C_UNK func_02026eb4();                         /* extern */
M2C_UNK func_020272a8();                      /* extern */
M2C_UNK func_02065148();                      /* extern */
M2C_UNK func_02083870();     /* extern */
M2C_UNK func_020840a4(); /* extern */
M2C_UNK func_020893b4(); /* extern */
M2C_UNK func_0208a3ac();          /* extern */
M2C_UNK func_0208aafc();          /* extern */
M2C_UNK func_0208b5e4();                      /* extern */
M2C_UNK func_ov011_021fcd58();                /* extern */
extern M2C_UNK data_020fdd18;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fe160;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02102044;

s32 func_ov011_021fd3d0(void *arg0) {
    s16 var_r9;
    void **temp_r0;

    func_02026eb4(arg0 + 0xC);
    func_ov011_021fcd58(arg0);
    func_020893b4(arg0 + 0x9B8, 0, 0, 0);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    func_020840a4(&data_020fea78, 1, 0, 1, 1);
    func_02083870(&data_020fea78, 1, 0);
    func_020840a4(&data_020fea78, 1, 1, 1, 1);
    func_02083870(&data_020fea78, 1, 1);
    func_020840a4(&data_020fea78, 1, 2, 1, 1);
    func_02083870(&data_020fea78, 1, 2);
    func_020265f8(arg0 + 0xC, -1);
    var_r9 = 0xA;
    do {
        func_020840a4(&data_020fea78, 6, var_r9, 1, 1);
        func_02083870(&data_020fea78, 6, var_r9);
        var_r9 += 1;
    } while ((s32) var_r9 < 0x17);
    func_0208b5e4(arg0 + 0x930);
    func_0208b5e4(arg0 + 0x950);
    func_0208b5e4(arg0 + 0x970);
    func_020272a8(arg0 + 0xC);
    func_02065148(arg0);
    func_0200792c(&data_020fdf08);
    func_0208a3ac(&data_02102044, 0);
    func_0208a3ac(&data_02102044, 1);
    func_01ff98f8(arg0 + 0xB34);
    func_0208aafc(&data_02102044, 1);
    if ((M2C_FIELD(arg0, u8 *, 0xC54) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0xC50), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_0200b0c8(&data_020fdd18);
    func_0200a480(&data_020fe160, (s16) M2C_FIELD(arg0, s32 *, 0xC48), 0, 1, 0x2A);
    return 1;
}
