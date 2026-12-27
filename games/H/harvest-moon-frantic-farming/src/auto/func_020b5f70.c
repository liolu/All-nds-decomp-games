#include "m2c.h"

M2C_UNK func_02009d44(); /* extern */
M2C_UNK func_0207ce08();       /* extern */
M2C_UNK func_0207ce98();  /* extern */
s32 func_020b6030();                     /* extern */
M2C_UNK func_020b60c4();            /* extern */
extern M2C_UNK data_020ef70c;

void func_020b5f70(void *arg0) {
    M2C_UNK var_r4;
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_020b6030(arg0, M2C_FIELD(arg0, s32 *, 0x7C));
    if (temp_r0 <= 1) {
        return;
    }
    temp_r0_2                    = M2C_FIELD(arg0, s32 *, 0x84) - 1;
    M2C_FIELD(arg0, s32 *, 0x84) = temp_r0_2;
    if (temp_r0_2 <= 0) {
        M2C_FIELD(arg0, s32 *, 0x84) = temp_r0;
    }
    func_02009d44(&data_020ef70c, 0x21, 0, 0x40);
    func_0207ce98(M2C_FIELD(arg0, s32 *, 0x80), 0, M2C_FIELD(arg0, s32 *, 0x84), 0);
    func_0207ce98(M2C_FIELD(arg0, s32 *, 0x80), 1, temp_r0, 0);
    var_r4 = 1;
    if (temp_r0 <= 1) {
        var_r4 = 0;
    }
    func_0207ce08(M2C_FIELD(arg0, s32 *, 0x80), 0, var_r4);
    func_0207ce08(M2C_FIELD(arg0, s32 *, 0x80), 1, var_r4);
    func_0207ce08(M2C_FIELD(arg0, s32 *, 0x80), 2, var_r4);
    func_020b60c4(arg0, M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(arg0, s32 *, 0x84));
}
