/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8b90();                      /* extern */
M2C_UNK func_02016ff0();                 /* extern */
void *func_0215ec4c(); /* extern */
extern M2C_UNK data_0217fcc0;
extern M2C_UNK data_0217fcd4;

void func_02039e0c(void *arg0) {
    void *var_r0;

    var_r0 = M2C_FIELD(arg0, void **, 0x5C);
    if (var_r0 != NULL) {
        var_r0 = func_0215ec4c(var_r0, &data_0217fcc0, &data_0217fcd4, -1);
    }
    if (var_r0 != NULL) {
        func_02016ff0(var_r0, M2C_FIELD(arg0, u16 *, 0x64));
    } else {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0xC) = (u16) M2C_FIELD(arg0, u16 *, 0x64);
    }
    func_01ff8b90(arg0);
}
