/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200815c();                      /* extern */
M2C_UNK func_02009958();                      /* extern */
M2C_UNK func_02009960();                         /* extern */
M2C_UNK func_02016780();                      /* extern */
M2C_UNK func_02042efc();                      /* extern */
M2C_UNK func_0215e9c8(); /* extern */
extern M2C_UNK func_02041184;
extern M2C_UNK func_02075c58;

void *func_020d0e00(void *arg0) {
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x120);
    if (temp_r5 != NULL) {
        func_02009960(M2C_FIELD(temp_r5, s32 *, 0x10));
        func_0200815c(temp_r5);
        func_02009958(temp_r5);
    }
    func_02009960(M2C_FIELD(arg0, s32 *, 0x11C));
    func_02016780(arg0 + 0x114);
    func_0215e9c8(arg0 + 0xC8, 6, 0xC, &func_02075c58);
    func_0215e9c8(arg0 + 0xB8, 4, 4, &func_02041184);
    func_02042efc(arg0);
    func_02009958(arg0);
    return arg0;
}
