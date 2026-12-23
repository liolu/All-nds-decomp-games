/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02079834();                            /* extern */
M2C_UNK func_02099370(); /* extern */
extern M2C_UNK data_020a6c10;
extern M2C_UNK data_020a898c;
extern M2C_UNK data_020a91d0;
extern M2C_UNK func_0201a294;
extern M2C_UNK func_02049334;

void *func_02049d68(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 var_r2_4;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r3_4;
    void *var_r4;
    void *var_r4_2;
    void *var_r4_3;
    void *var_r6;

    func_02079834();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a6c10;
    var_r2                         = 4;
    var_r3                         = 0;
    var_r6                         = arg0 + 0x10;
    do {
        var_r6 -= 4;
        temp_r1 = M2C_FIELD(var_r6, s32 *, 8);
        var_r2 -= 1;
        if (var_r3 == temp_r1) {
            M2C_FIELD(var_r6, s32 *, 8) = 0x5D6EFA88;
        } else {
            var_r3 = temp_r1;
        }
    } while (var_r2 > 0);
    M2C_FIELD(arg0, s32 *, 0x18)   = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a898c;
    func_02099370(arg0 + 0x130, 0x11, 4, &func_02049334, &func_0201a294);
    var_r3_2                      = 0;
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    var_r2_2                      = 4;
    var_r4                        = arg0 + 0x10;
    do {
        var_r4 -= 4;
        temp_r1_2 = M2C_FIELD(var_r4, s32 *, 8);
        var_r2_2 -= 1;
        if (var_r3_2 == temp_r1_2) {
            M2C_FIELD(var_r4, s32 *, 8) = 0xAC9DCA46;
        } else {
            var_r3_2 = temp_r1_2;
        }
    } while (var_r2_2 > 0);
    var_r2_3 = 4;
    var_r3_3 = 0;
    var_r4_2 = arg0 + 0x10;
    do {
        var_r4_2 -= 4;
        temp_r1_3 = M2C_FIELD(var_r4_2, s32 *, 8);
        var_r2_3 -= 1;
        if (var_r3_3 == temp_r1_3) {
            M2C_FIELD(var_r4_2, s32 *, 8) = 0xF18E61;
        } else {
            var_r3_3 = temp_r1_3;
        }
    } while (var_r2_3 > 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a91d0;
    var_r3_4                       = 4;
    var_r2_4                       = 0;
    var_r4_3                       = arg0 + 0x10;
    do {
        var_r4_3 -= 4;
        temp_r1_4 = M2C_FIELD(var_r4_3, s32 *, 8);
        var_r3_4 -= 1;
        if (var_r2_4 == temp_r1_4) {
            M2C_FIELD(var_r4_3, s32 *, 8) = 0x70001C25;
        } else {
            var_r2_4 = temp_r1_4;
        }
    } while (var_r3_4 > 0);
    return arg0;
}
