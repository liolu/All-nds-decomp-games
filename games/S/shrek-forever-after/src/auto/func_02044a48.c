/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff90c0();                      /* extern */
M2C_UNK func_02021c50();                 /* extern */
void *func_020dbb10(); /* extern */
extern M2C_UNK data_0210a758;
extern M2C_UNK data_0210a76c;

void func_02044a48(void *arg0) {
    void *var_r0;

    var_r0 = M2C_FIELD(arg0, void **, 0x5C);
    if (var_r0 != NULL) {
        var_r0 = func_020dbb10(var_r0, &data_0210a758, &data_0210a76c, -1);
    }
    if (var_r0 != NULL) {
        func_02021c50(var_r0, M2C_FIELD(arg0, u16 *, 0x64));
    } else {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), u16 *, 0xC) = (u16) M2C_FIELD(arg0, u16 *, 0x64);
    }
    func_01ff90c0(arg0);
}
