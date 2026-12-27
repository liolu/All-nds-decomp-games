#include "m2c.h"

M2C_UNK func_02000bf4();             /* extern */
M2C_UNK func_02016bfc(); /* extern */
M2C_UNK func_02016ec0();                      /* extern */
M2C_UNK func_02017254();                      /* extern */
extern M2C_UNK func_02013184;

void func_02012320(void *arg0, s32 arg1) {
    func_02016bfc(arg0, &func_02013184, arg0, arg0 + 0x4C0, 0x400, arg1);
    func_02000bf4(arg0 + 0x4E0, 0);
    func_02017254(arg0 + 0x4C8);
    M2C_FIELD(arg0, s32 *, 0x4C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C0) = 0;
    func_02016ec0(arg0);
}
