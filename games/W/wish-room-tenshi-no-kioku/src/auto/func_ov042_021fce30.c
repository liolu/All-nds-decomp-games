#include "m2c.h"

M2C_UNK func_01ff98f8();                         /* extern */
M2C_UNK func_0200792c();                   /* extern */
M2C_UNK func_020079dc();                   /* extern */
M2C_UNK func_020265f8();                /* extern */
M2C_UNK func_02026eb4();                         /* extern */
M2C_UNK func_0204cdc0();                   /* extern */
M2C_UNK func_0204d1d0();                   /* extern */
M2C_UNK func_02083870(void *, s32, s16);     /* extern */
M2C_UNK func_020840a4(void *, s32, s16, s32, s32); /* extern */
M2C_UNK func_0208aaf0(); /* extern */
M2C_UNK func_0208ab74(); /* extern */
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_02102044;

s32 func_ov042_021fce30(void *arg0, s32 arg1) {
    s32 var_r10;
    void **temp_r0;

    func_02026eb4(arg0 + 4);
    func_020265f8(arg0 + 4, -1);
    func_020079dc(&data_020fdf08);
    func_0204cdc0(&data_020ffd7c);
    func_0204d1d0(&data_020ffd7c);
    func_0200792c(&data_020fdf08);
    func_0208ab74(&data_02102044, 0, 1);
    func_0208aaf0(&data_02102044, 0, 0);
    func_01ff98f8(arg0 + 0x420);
    if ((M2C_FIELD(arg0, u8 *, 0x534) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x530), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    var_r10 = 0;
    do {
        func_020840a4(&data_020fea78, 7, var_r10, 1, 1);
        func_02083870(&data_020fea78, 7, var_r10);
        func_020840a4(&data_020fea78, 6, var_r10, 1, 1);
        func_02083870(&data_020fea78, 6, var_r10);
        var_r10 += 1;
    } while ((s32) var_r10 < 6);
    return 1;
}
