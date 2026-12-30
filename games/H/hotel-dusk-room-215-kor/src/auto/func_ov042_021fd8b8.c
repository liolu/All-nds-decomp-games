#include "m2c.h"

M2C_UNK func_01ff98f8();                         /* extern */
M2C_UNK func_0200791c();                   /* extern */
M2C_UNK func_020079cc();                   /* extern */
M2C_UNK func_02026f14();                /* extern */
M2C_UNK func_0202784c();                         /* extern */
M2C_UNK func_0204d220();                   /* extern */
M2C_UNK func_0204d630();                   /* extern */
M2C_UNK func_02084140(void *, s32, s16);     /* extern */
M2C_UNK func_02084974(void *, s32, s16, s32, s32); /* extern */
M2C_UNK func_0208b3d4(); /* extern */
M2C_UNK func_0208b458(); /* extern */
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_02101f88;

s32 func_ov042_021fd8b8(void *arg0, s32 arg1) {
    s32 var_r10;
    void **temp_r0;

    func_0202784c(arg0 + 4);
    func_02026f14(arg0 + 4, -1);
    func_020079cc(&data_020fde48);
    func_0204d220(&data_020ffcc0);
    func_0204d630(&data_020ffcc0);
    func_0200791c(&data_020fde48);
    func_0208b458(&data_02101f88, 0, 1);
    func_0208b3d4(&data_02101f88, 0, 0);
    func_01ff98f8(arg0 + 0x420);
    if ((M2C_FIELD(arg0, u8 *, 0x534) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x530), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    var_r10 = 0;
    do {
        func_02084974(&data_020fe9bc, 7, var_r10, 1, 1);
        func_02084140(&data_020fe9bc, 7, var_r10);
        func_02084974(&data_020fe9bc, 6, var_r10, 1, 1);
        func_02084140(&data_020fe9bc, 6, var_r10);
        var_r10 += 1;
    } while ((s32) var_r10 < 6);
    return 1;
}
