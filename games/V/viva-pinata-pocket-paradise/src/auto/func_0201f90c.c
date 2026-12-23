/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201cd04();              /* extern */
M2C_UNK func_0201cd64();                      /* extern */
M2C_UNK func_02020a08();            /* extern */
M2C_UNK func_0202210c();                      /* extern */
M2C_UNK func_02055384();                 /* extern */
void *func_02055564();                           /* extern */
M2C_UNK func_02075f84();          /* extern */
M2C_UNK func_02078b34();                      /* extern */
M2C_UNK func_0207dcf4();                      /* extern */
M2C_UNK func_02083040();                      /* extern */
extern M2C_UNK data_020a3b10;
extern M2C_UNK data_020a3b34;

void *func_0201f90c(void *arg0) {
    s32 temp_r1;
    s32 var_r0;
    void *temp_r2;
    void *temp_r6;
    void *var_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a3b10;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020a3b34;
    if (!(4 & M2C_FIELD(arg0, u8 *, 0x50))) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_02078b34(arg0 + 0x7C);
        func_02078b34(arg0 + 0x1B0);
    }
    temp_r2 = M2C_FIELD(arg0, void **, 0x2AC);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s8 *, 0xCC)  = 1;
        M2C_FIELD(arg0, void **, 0x2AC) = NULL;
    }
    func_02075f84(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), s16 *, 8), 0, 0, 0);
    func_02075f84(0x1570, 0, 0, 0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x130);
    if ((temp_r1 >= 0x5E) && (temp_r1 <= 0x80)) {
        func_02075f84(M2C_FIELD(func_02055564(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), s32 *, 0x1C)), s16 *, 0x100), 0, 0,
                      0);
    }
    if (4 & M2C_FIELD(arg0, s32 *, 0x2B4)) {
        func_02055384(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), s32 *, 0x1C), arg0 + 0x2C);
        func_02020a08(arg0, 4, 0);
    }
    var_r4 = M2C_FIELD(arg0, void **, 0x224);
    if (var_r4 != NULL) {
        do {
            temp_r6 = M2C_FIELD(var_r4, void **, 0x228);
            func_0201cd04(arg0 + 0x224, var_r4);
            if (var_r4 != NULL) {
                func_0207dcf4(var_r4);
                func_02083040(var_r4);
            }
            var_r4 = temp_r6;
        } while (temp_r6 != NULL);
    }
    func_0201cd64(arg0 + 0x224);
    func_0202210c(arg0);
    func_02083040(arg0);
    return arg0;
}
