/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                      /* extern */
M2C_UNK func_0200fcf4();                      /* extern */
M2C_UNK func_0204b2c0();                      /* extern */
M2C_UNK func_0204b2f8();                      /* extern */
extern M2C_UNK data_0211c034;
extern M2C_UNK data_0211c080;
extern M2C_UNK data_0211c09c;

void *func_0209ae40(void *arg0) {
    void **var_r1;
    void *temp_r0;
    void *temp_r5;
    void *var_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0211c034;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_0211c080;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0211c09c;
    func_0204b2f8(M2C_FIELD(arg0, void **, 0x2C));
    temp_r5 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_r5 != NULL) {
        func_0204b2c0(temp_r5);
        func_0200871c(temp_r5);
    }
    var_r1 = M2C_FIELD(arg0, void ***, 0x20);
    if (var_r1 != NULL) {
        var_r2  = *var_r1;
        temp_r0 = arg0 + 0x20;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0x24);
    }
    func_0200fcf4(arg0);
    func_0200871c(arg0);
    return arg0;
}
