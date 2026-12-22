#include "m2c.h"

void *func_02082324();                              /* extern */
M2C_UNK func_020828e4();                         /* extern */
s32 func_02086c14();                /* extern */
M2C_UNK func_02086c50(); /* extern */
M2C_UNK func_02086ccc();          /* extern */
s32 func_02086ed0();  /* extern */
extern M2C_UNK data_020e221c;
extern M2C_UNK data_020ec1e8;
extern void *data_020ec2f8;
extern M2C_UNK data_020ec384;

void func_02086b50(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 var_r0;
    void *var_r0_2;
    void *var_r0_3;

    var_r0 = func_02086c14(0x38, arg2);
    if (var_r0 != 0) {
        var_r0 = func_02086ed0(var_r0, 0x07000000, arg0, arg1);
    }
    M2C_FIELD(&data_020ec384, s32 *, 0xC) = var_r0;
    *(s32 *) 0x04000000 |= 0x1000;
    temp_r4 = M2C_FIELD(&data_020ec384, s32 *, 0xC);
    func_02086ccc(temp_r4 + 0x18, temp_r4, M2C_FIELD(&data_020e221c, s32 *, 0), M2C_FIELD(&data_020e221c, s32 *, 4));
    func_02086c50(temp_r4 + 0x18, &data_020ec1e8, 1, 4);
    func_020828e4(temp_r4);
    var_r0_2 = data_020ec2f8;
    if (var_r0_2 == NULL) {
        var_r0_2 = func_02082324();
    }
    if (var_r0_2 == NULL) {
        return;
    }
    var_r0_3 = data_020ec2f8;
    if (var_r0_3 == NULL) {
        var_r0_3 = func_02082324();
    }
    M2C_FIELD(var_r0_3, s32 *, 0x3C) = temp_r4;
}
