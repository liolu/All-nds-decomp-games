/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                      /* extern */
M2C_UNK func_02020ef4();                      /* extern */
M2C_UNK func_02021b98();                         /* extern */
M2C_UNK func_02021ba8();                         /* extern */
M2C_UNK func_02021bc4();                         /* extern */
M2C_UNK func_02021bdc();                         /* extern */
M2C_UNK func_0203ffcc();                      /* extern */
M2C_UNK func_02040414();                      /* extern */
M2C_UNK func_0215e9c8();    /* extern */
extern M2C_UNK func_0213edf8;

void *func_0213f2a0(void *arg0) {
    void **var_r1;
    void **var_r1_2;
    void *temp_r0;
    void *temp_r0_2;
    void *var_r2;
    void *var_r2_2;

    func_0215e9c8(arg0 + 0x128, 6, 4, &func_0213edf8);
    func_0203ffcc(arg0 + 0x10C);
    func_02021b98(arg0 + 0xC0);
    func_02021bc4(arg0 + 0xCC);
    func_02021ba8(arg0 + 0xA0);
    func_02021bdc(arg0 + 0xAC);
    var_r1 = M2C_FIELD(arg0, void ***, 0x98);
    if (var_r1 != NULL) {
        var_r2  = *var_r1;
        temp_r0 = arg0 + 0x98;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0x9C);
    }
    var_r1_2 = M2C_FIELD(arg0, void ***, 0x90);
    if (var_r1_2 != NULL) {
        var_r2_2  = *var_r1_2;
        temp_r0_2 = arg0 + 0x90;
        if (var_r2_2 != temp_r0_2) {
            do {
                var_r1_2 = var_r2_2 + 4;
                var_r2_2 = M2C_FIELD(var_r2_2, void **, 4);
            } while (var_r2_2 != temp_r0_2);
        }
        *var_r1_2 = M2C_FIELD(arg0, void **, 0x94);
    }
    func_0203ffcc(arg0 + 0x80);
    func_02020ef4(arg0 + 0x10);
    func_02040414(arg0 + 0xC);
    func_02040414(arg0 + 4);
    func_02009958(arg0);
    return arg0;
}
