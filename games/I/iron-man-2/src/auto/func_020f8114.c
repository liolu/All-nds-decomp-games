/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                      /* extern */
M2C_UNK func_02100290();                         /* extern */
M2C_UNK func_02147a1c();                      /* extern */
M2C_UNK func_0214954c();                      /* extern */

void *func_020f8114(void *arg0) {
    void *temp_r5;
    void *temp_r5_2;

    func_02100290(arg0 + 0x158);
    temp_r5 = M2C_FIELD(arg0, void **, 0x148);
    if (temp_r5 != NULL) {
        func_0214954c(temp_r5);
        func_02009958(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, void **, 0x144);
    if (temp_r5_2 != NULL) {
        func_0214954c(temp_r5_2);
        func_02009958(temp_r5_2);
    }
    func_02147a1c(arg0);
    func_02009958(arg0);
    return arg0;
}
