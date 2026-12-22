#include "m2c.h"

M2C_UNK func_0201fac0();                          /* extern */
M2C_UNK func_0201faec();                          /* extern */
M2C_UNK func_02022178();                  /* extern */

void func_02028c58(void *arg0) {
    M2C_UNK (*temp_r1)(s8);
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xC);
    func_0201faec(M2C_FIELD(arg0, s8 *, 0x11));
    temp_r1 = M2C_FIELD(temp_r4, M2C_UNK(**)(s8), 0x19C);
    if (temp_r1 != NULL) {
        temp_r1(M2C_FIELD(arg0, s8 *, 0x11));
    }
    func_02022178(temp_r4 + 4, M2C_FIELD(arg0, s8 *, 0x11));
    func_0201fac0(M2C_FIELD(arg0, s8 *, 0x11));
}
