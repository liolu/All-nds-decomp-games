/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                      /* extern */
M2C_UNK func_02008724();                         /* extern */
M2C_UNK func_0200a9e4();                      /* extern */
extern M2C_UNK data_0210ef6c;

void *func_020582f4(void *arg0) {
    void *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210ef6c;
    func_0200a9e4(M2C_FIELD(arg0, void **, 4));
    temp_r5 = M2C_FIELD(arg0, void **, 4);
    if (temp_r5 != NULL) {
        func_02008724(M2C_FIELD(temp_r5, s32 *, 8));
        func_0200871c(temp_r5);
    }
    func_0200871c(arg0);
    return arg0;
}
