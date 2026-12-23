/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02033d90();                            /* extern */
void **func_02034664();                             /* extern */
M2C_UNK func_02034718();                            /* extern */
void **func_02035fd0();                             /* extern */
void **func_02038380();                             /* extern */
void **func_02038448();                             /* extern */
void **func_02038854();                             /* extern */
void **func_020396c4();                          /* extern */
extern M2C_UNK data_0205d5d0;

void *func_0200e2b8(void *arg0) {
    void **var_r0;
    void **var_r0_2;
    void **var_r0_3;
    void **var_r0_4;
    void **var_r0_5;
    void **var_r0_6;

    func_02033d90();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205d5d0;
    var_r0                         = func_020396c4(8);
    if (var_r0 != NULL) {
        var_r0 = func_02038448();
    }
    M2C_FIELD(arg0, void ***, 0x72C) = var_r0;
    var_r0_2                         = func_020396c4(8);
    if (var_r0_2 != NULL) {
        var_r0_2 = func_02038380();
    }
    M2C_FIELD(arg0, void ***, 0x730) = var_r0_2;
    M2C_FIELD(arg0, void ***, 0x734) = func_020396c4(0x50);
    var_r0_3                         = func_020396c4(0x18);
    if (var_r0_3 != NULL) {
        var_r0_3 = func_02038854();
    }
    M2C_FIELD(arg0, void ***, 0x738) = var_r0_3;
    M2C_FIELD(arg0, void ***, 0x73C) = func_020396c4(0x50);
    var_r0_4                         = func_020396c4(0x18);
    if (var_r0_4 != NULL) {
        var_r0_4 = func_02038854();
    }
    M2C_FIELD(arg0, void ***, 0x740) = var_r0_4;
    var_r0_5                         = func_020396c4(0x58);
    if (var_r0_5 != NULL) {
        var_r0_5 = func_02034664();
    }
    M2C_FIELD(arg0, void ***, 0x704) = var_r0_5;
    func_02034718();
    var_r0_6 = func_020396c4(0xC);
    if (var_r0_6 != NULL) {
        var_r0_6 = func_02035fd0();
    }
    M2C_FIELD(arg0, void ***, 0x708) = var_r0_6;
    M2C_FIELD(*var_r0_6, M2C_UNK(**)(void **, s32, s32), 8)(var_r0_6, 0x40, 0x40);
    M2C_FIELD(arg0, s8 *, 0x744) = 0;
    return arg0;
}
