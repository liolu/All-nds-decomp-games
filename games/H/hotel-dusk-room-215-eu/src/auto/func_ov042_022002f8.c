#include "m2c.h"

M2C_UNK func_01ff98f8();                         /* extern */
M2C_UNK func_020079d8();                   /* extern */
M2C_UNK func_02007a88();                   /* extern */
M2C_UNK func_02027570();                /* extern */
M2C_UNK func_02027e70();                         /* extern */
M2C_UNK func_0204d58c();                   /* extern */
M2C_UNK func_0204d99c();                   /* extern */
M2C_UNK func_02084c34(void *, s32, s16);     /* extern */
M2C_UNK func_02085468(void *, s32, s16, s32, s32); /* extern */
M2C_UNK func_0208bbfc(); /* extern */
M2C_UNK func_0208bc80(); /* extern */
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02105024;

s32 func_ov042_022002f8(void *arg0, s32 arg1) {
    s32 var_r10;
    void **temp_r0;

    func_02027e70(arg0 + 4);
    func_02027570(arg0 + 4, -1);
    func_02007a88(&data_02100ee8);
    func_0204d58c(&data_02102d5c);
    func_0204d99c(&data_02102d5c);
    func_020079d8(&data_02100ee8);
    func_0208bc80(&data_02105024, 0, 1);
    func_0208bbfc(&data_02105024, 0, 0);
    func_01ff98f8(arg0 + 0x420);
    if ((M2C_FIELD(arg0, u8 *, 0x534) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x530), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    var_r10 = 0;
    do {
        func_02085468(&data_02101a58, 7, var_r10, 1, 1);
        func_02084c34(&data_02101a58, 7, var_r10);
        func_02085468(&data_02101a58, 6, var_r10, 1, 1);
        func_02084c34(&data_02101a58, 6, var_r10);
        var_r10 += 1;
    } while ((s32) var_r10 < 6);
    return 1;
}
