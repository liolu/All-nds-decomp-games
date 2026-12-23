/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                      /* extern */
M2C_UNK func_0200878c();                         /* extern */
M2C_UNK func_02023c28();                      /* extern */
M2C_UNK func_02025c7c();                      /* extern */
M2C_UNK func_02025cf4();                      /* extern */
M2C_UNK func_02025d94();                      /* extern */
M2C_UNK func_02025dac();                      /* extern */
M2C_UNK func_020482f8();                      /* extern */
M2C_UNK func_0204870c();                      /* extern */

void *func_0209dd5c(void *arg0) {
    void **var_r1;
    void **var_r1_2;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r5;
    void *var_r2;
    void *var_r2_2;

    temp_r5 = M2C_FIELD(arg0, void **, 0x114);
    if (temp_r5 != NULL) {
        func_0200878c(M2C_FIELD(temp_r5, s32 *, 0xC));
        func_02008784(temp_r5);
    }
    func_020482f8(arg0 + 0x104);
    func_02025c7c(arg0 + 0xB8);
    func_02025d94(arg0 + 0xC4);
    func_02025cf4(arg0 + 0x98);
    func_02025dac(arg0 + 0xA4);
    var_r1 = M2C_FIELD(arg0, void ***, 0x90);
    if (var_r1 != NULL) {
        var_r2  = *var_r1;
        temp_r0 = arg0 + 0x90;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0x94);
    }
    var_r1_2 = M2C_FIELD(arg0, void ***, 0x88);
    if (var_r1_2 != NULL) {
        var_r2_2  = *var_r1_2;
        temp_r0_2 = arg0 + 0x88;
        if (var_r2_2 != temp_r0_2) {
            do {
                var_r1_2 = var_r2_2 + 4;
                var_r2_2 = M2C_FIELD(var_r2_2, void **, 4);
            } while (var_r2_2 != temp_r0_2);
        }
        *var_r1_2 = M2C_FIELD(arg0, void **, 0x8C);
    }
    func_020482f8(arg0 + 0x78);
    func_02023c28(arg0 + 0x18);
    func_0204870c(arg0 + 0x14);
    func_020482f8(arg0);
    return arg0;
}
