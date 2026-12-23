/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                      /* extern */
M2C_UNK func_0208df2c();                      /* extern */
M2C_UNK func_020a269c();    /* extern */
extern M2C_UNK func_02091778;

void *func_02091848(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r4 != NULL) {
        func_020a269c(temp_r4 + 0xC, 5, 8, &func_02091778);
        func_02008000(temp_r4);
    }
    func_0208df2c(arg0);
    func_02008000(arg0);
    return arg0;
}
