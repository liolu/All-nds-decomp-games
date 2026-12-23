/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004c9c();                         /* extern */
M2C_UNK func_02009958();                      /* extern */
M2C_UNK func_0203a070();                      /* extern */
M2C_UNK func_02040414();                      /* extern */
M2C_UNK func_0215e9c8(); /* extern */
extern M2C_UNK data_0218e568;
extern M2C_UNK data_0218e584;
extern M2C_UNK func_02093b88;

void *func_020af510(void *arg0) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r4;
    void **var_r1_2;
    void *temp_r0;
    void *temp_r4;
    void *var_r2;
    void *var_r5;

    var_r4                         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218e568;
    var_r5                         = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0218e584;
    do {
        var_r0 = M2C_FIELD(var_r5, s32 *, 0x14);
        var_r1 = var_r0;
        if (var_r0 != 0) {
            var_r1 = var_r0 - 4;
        }
        if (var_r1 != 0) {
            if (var_r0 != 0) {
                var_r0 -= 4;
            }
            func_02004c9c(var_r0);
        }
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 8);
    var_r1_2 = M2C_FIELD(arg0, void ***, 0x54);
    if (var_r1_2 != NULL) {
        var_r2  = *var_r1_2;
        temp_r0 = arg0 + 0x54;
        if (var_r2 != temp_r0) {
            do {
                var_r1_2 = var_r2 + 4;
                var_r2   = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1_2 = M2C_FIELD(arg0, void **, 0x58);
    }
    func_0215e9c8(arg0 + 0x14, 8, 8, &func_02093b88);
    temp_r4 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r4 != NULL) {
        func_0203a070(temp_r4);
        func_02009958(temp_r4);
    }
    func_02040414(arg0 + 4);
    func_02009958(arg0);
    return arg0;
}
