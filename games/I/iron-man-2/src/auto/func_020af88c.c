/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200815c();                      /* extern */
M2C_UNK func_02009958();                      /* extern */
M2C_UNK func_02009960();                         /* extern */
M2C_UNK func_02016780();                      /* extern */
M2C_UNK func_02042efc();                      /* extern */

void *func_020af88c(void *arg0) {
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0xC8);
    if (temp_r5 != NULL) {
        func_02009960(M2C_FIELD(temp_r5, s32 *, 0x10));
        func_0200815c(temp_r5);
        func_02009958(temp_r5);
    }
    func_02009960(M2C_FIELD(arg0, s32 *, 0xC4));
    func_02016780(arg0 + 0xBC);
    func_02042efc(arg0);
    func_02009958(arg0);
    return arg0;
}
