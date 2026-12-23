/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                      /* extern */
M2C_UNK func_0207c7d8();                      /* extern */
M2C_UNK func_0208c508();                      /* extern */
M2C_UNK func_020a269c(); /* extern */
extern M2C_UNK func_020213e4;
extern M2C_UNK func_02021400;

void *func_0207d1b4(void *arg0) {
    void *temp_r5;
    void *temp_r5_2;

    temp_r5 = M2C_FIELD(arg0, void **, 0x8C);
    if (temp_r5 != NULL) {
        func_0208c508(temp_r5);
        func_02008000(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, void **, 0x88);
    if (temp_r5_2 != NULL) {
        func_0208c508(temp_r5_2);
        func_02008000(temp_r5_2);
    }
    func_020a269c(arg0 + 0x58, 4, 8, &func_020213e4);
    func_020a269c(arg0 + 0x28, 6, 8, &func_02021400);
    func_0207c7d8(arg0);
    func_02008000(arg0);
    return arg0;
}
