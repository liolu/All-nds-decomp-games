/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008978();                      /* extern */
M2C_UNK func_02009958();                      /* extern */
M2C_UNK func_02020ef4();                      /* extern */
M2C_UNK func_02021b98();                         /* extern */
M2C_UNK func_02021ba8();                         /* extern */
M2C_UNK func_02021bc4();                         /* extern */
M2C_UNK func_02021bdc();                         /* extern */
M2C_UNK func_0203ffcc();                      /* extern */
M2C_UNK func_02040414();                      /* extern */
M2C_UNK func_02143a78();                      /* extern */

void *func_02147960(void *arg0) {
    void **var_r1;
    void **var_r1_2;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r5;
    void *var_r2;
    void *var_r2_2;

    func_0203ffcc(arg0 + 0x130);
    func_0203ffcc(arg0 + 0x114);
    func_02021b98(arg0 + 0xC8);
    func_02021bc4(arg0 + 0xD4);
    func_02021ba8(arg0 + 0xA8);
    func_02021bdc(arg0 + 0xB4);
    var_r1 = M2C_FIELD(arg0, void ***, 0xA0);
    if (var_r1 != NULL) {
        var_r2  = *var_r1;
        temp_r0 = arg0 + 0xA0;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0xA4);
    }
    var_r1_2 = M2C_FIELD(arg0, void ***, 0x98);
    if (var_r1_2 != NULL) {
        var_r2_2  = *var_r1_2;
        temp_r0_2 = arg0 + 0x98;
        if (var_r2_2 != temp_r0_2) {
            do {
                var_r1_2 = var_r2_2 + 4;
                var_r2_2 = M2C_FIELD(var_r2_2, void **, 4);
            } while (var_r2_2 != temp_r0_2);
        }
        *var_r1_2 = M2C_FIELD(arg0, void **, 0x9C);
    }
    func_0203ffcc(arg0 + 0x88);
    func_02020ef4(arg0 + 0x18);
    func_02040414(arg0 + 0x14);
    temp_r5 = M2C_FIELD(arg0, void **, 8);
    if (temp_r5 != NULL) {
        func_02008978(temp_r5);
        func_02009958(temp_r5);
    }
    func_02143a78(arg0);
    func_02009958(arg0);
    return arg0;
}
