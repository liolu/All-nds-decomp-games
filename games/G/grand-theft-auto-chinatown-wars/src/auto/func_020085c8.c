/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                  /* extern */
M2C_UNK func_0200b9d4();                      /* extern */
M2C_UNK func_02148bac(); /* extern */
extern M2C_UNK data_02158b5c;
extern M2C_UNK func_020084ec;

M2C_UNK **func_020085c8(M2C_UNK **arg0) {
    u8 var_r4;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;
    void *temp_r5;

    var_r4 = 0;
    *arg0  = &data_02158b5c;
    do {
        temp_r5 = (s8 *) arg0 + (var_r4 * 4);
        temp_r0 = M2C_FIELD(temp_r5, void ***, 4);
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(temp_r5, void ***, 4) = NULL;
        temp_r0_2                       = M2C_FIELD(temp_r5, void ***, 0x42C);
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(temp_r5, void ***, 0x42C) = NULL;
        temp_r0_3                           = M2C_FIELD(temp_r5, void ***, 0x14);
        if (temp_r0_3 != NULL) {
            M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
        }
        M2C_FIELD(temp_r5, void ***, 0x14) = NULL;
        temp_r0_4                          = M2C_FIELD(temp_r5, void ***, 0x43C);
        if (temp_r0_4 != NULL) {
            M2C_FIELD(*temp_r0_4, M2C_UNK(**)(), 4)(temp_r0_4);
        }
        M2C_FIELD(temp_r5, void ***, 0x43C) = NULL;
        var_r4 += 1;
    } while ((u32) var_r4 < 4U);
    func_02148bac((s8 *) arg0 + 0x9F4, 8, 8, &func_020084ec);
    func_02148bac((s8 *) arg0 + 0x97C, 8, 8, &func_020084ec);
    func_02148bac((s8 *) arg0 + 0x904, 8, 8, &func_020084ec);
    func_02148bac((s8 *) arg0 + 0x88C, 8, 8, &func_020084ec);
    func_0200b9d4((s8 *) arg0 + 0x44C);
    func_0200b9d4((s8 *) arg0 + 0x24);
    func_02001870(arg0);
    return arg0;
}
