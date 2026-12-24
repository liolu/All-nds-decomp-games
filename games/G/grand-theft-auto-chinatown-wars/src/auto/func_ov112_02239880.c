/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02053330();
void func_ov112_02239420();
void func_02011128();
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1a3c;

void func_ov112_02239880(void *arg0) {
    s32 temp_r1;
    s32 var_r4;

    var_r4 = 0;
    func_02053330(&data_021e1a3c, 5);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xA00);
    if (temp_r1 == 13) {
        M2C_FIELD(arg0, s32 *, 0xA00) = 0xE;
        var_r4                        = 1;
        func_ov112_02239420(arg0);
    } else if (temp_r1 == 10) {
        var_r4                        = 1;
        M2C_FIELD(arg0, s32 *, 0xA00) = 0xB;
    } else if (temp_r1 == 16) {
        var_r4                        = 1;
        M2C_FIELD(arg0, s32 *, 0xA00) = 0x11;
    } else if (temp_r1 == 25) {
        var_r4                        = 1;
        M2C_FIELD(arg0, s32 *, 0xA00) = 0x1C;
    } else if (temp_r1 == 27) {
        var_r4                        = 1;
        M2C_FIELD(arg0, s32 *, 0xA00) = 0x1C;
    } else if (temp_r1 == 19) {
        var_r4                        = 1;
        M2C_FIELD(arg0, s32 *, 0xA00) = 0x14;
    } else if (temp_r1 == 22) {
        var_r4                        = 1;
        M2C_FIELD(arg0, s32 *, 0xA00) = 0x17;
    } else if (temp_r1 == 30) {
        var_r4                        = 1;
        M2C_FIELD(arg0, s32 *, 0xA00) = 0x1F;
    } else if (temp_r1 == 33) {
        var_r4                        = 1;
        M2C_FIELD(arg0, s32 *, 0xA00) = 0x22;
    } else if (temp_r1 == 36) {
        var_r4                        = 1;
        M2C_FIELD(arg0, s32 *, 0xA00) = 0x25;
    }
    if (var_r4 != 0) {
        func_02011128(&data_021818e4, 0x143, 0x7F);
    }
}
