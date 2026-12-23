/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001a20();                      /* extern */
M2C_UNK func_02002dfc();                      /* extern */
M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_0200463c();                         /* extern */
M2C_UNK func_02010de0();                            /* extern */
M2C_UNK func_02010ffc();                      /* extern */
M2C_UNK func_02012508();                         /* extern */
M2C_UNK func_0212b1ac(); /* extern */
extern M2C_UNK func_02010c74;

void *func_02010c78(void *arg0) {
    void *temp_r5;

    func_02010de0();
    func_02012508(arg0 + 0x240);
    temp_r5 = M2C_FIELD(arg0, void **, 0x23C);
    if (temp_r5 != NULL) {
        func_0200463c(M2C_FIELD(temp_r5, s32 *, 0x10));
        func_02002dfc(temp_r5);
        func_02004634(temp_r5);
    }
    func_02001a20(arg0 + 0x228);
    func_0212b1ac(arg0 + 0x14, 0x21, 0x10, &func_02010c74);
    func_02010ffc(arg0);
    return arg0;
}
