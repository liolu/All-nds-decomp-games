/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                      /* extern */
M2C_UNK func_0200bf28();                      /* extern */
M2C_UNK func_02020ef4();                      /* extern */
M2C_UNK func_02021b98();                      /* extern */
M2C_UNK func_02021ba8();                      /* extern */
M2C_UNK func_02021bc4();                      /* extern */
M2C_UNK func_02021bdc();                      /* extern */
M2C_UNK func_0202c6ec();                      /* extern */
M2C_UNK func_0203ffcc();                      /* extern */
M2C_UNK func_02040414();                      /* extern */
M2C_UNK func_02100290();                      /* extern */
M2C_UNK func_02128a8c();                      /* extern */

void *func_02130900(void *arg0) {
    void **var_r1;
    void **var_r1_2;
    void **var_r1_3;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r5;
    void *var_r2;
    void *var_r2_2;
    void *var_r2_3;

    temp_r5 = M2C_FIELD(arg0, void **, 0x17C);
    if (temp_r5 != NULL) {
        func_0200bf28(temp_r5);
        func_02009958(temp_r5);
    }
    temp_r0 = arg0 + 0x174;
    var_r1  = M2C_FIELD(arg0, void ***, 0x174);
    if (var_r1 != NULL) {
        var_r2 = *var_r1;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0x178);
    }
    func_02100290(arg0 + 0x148);
    func_0203ffcc(arg0 + 0x12C);
    func_02021b98(arg0 + 0xE0);
    func_02021bc4(arg0 + 0xEC);
    func_02021ba8(arg0 + 0xC0);
    func_02021bdc(arg0 + 0xCC);
    var_r1_2 = M2C_FIELD(arg0, void ***, 0xB8);
    if (var_r1_2 != NULL) {
        var_r2_2  = *var_r1_2;
        temp_r0_2 = arg0 + 0xB8;
        if (var_r2_2 != temp_r0_2) {
            do {
                var_r1_2 = var_r2_2 + 4;
                var_r2_2 = M2C_FIELD(var_r2_2, void **, 4);
            } while (var_r2_2 != temp_r0_2);
        }
        *var_r1_2 = M2C_FIELD(arg0, void **, 0xBC);
    }
    var_r1_3 = M2C_FIELD(arg0, void ***, 0xB0);
    if (var_r1_3 != NULL) {
        var_r2_3  = *var_r1_3;
        temp_r0_3 = arg0 + 0xB0;
        if (var_r2_3 != temp_r0_3) {
            do {
                var_r1_3 = var_r2_3 + 4;
                var_r2_3 = M2C_FIELD(var_r2_3, void **, 4);
            } while (var_r2_3 != temp_r0_3);
        }
        *var_r1_3 = M2C_FIELD(arg0, void **, 0xB4);
    }
    func_0203ffcc(arg0 + 0xA0);
    func_02020ef4(arg0 + 0x30);
    func_02040414(arg0 + 0x2C);
    func_0202c6ec(arg0 + 0xC);
    func_02128a8c(arg0 + 8);
    func_02040414(arg0 + 4);
    func_02009958(arg0);
    return arg0;
}
