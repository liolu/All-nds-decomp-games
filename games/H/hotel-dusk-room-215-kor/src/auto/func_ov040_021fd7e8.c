#include "m2c.h"

M2C_UNK func_02004f08();                      /* extern */
M2C_UNK func_02025d78();                      /* extern */
M2C_UNK func_0206558c();                      /* extern */
M2C_UNK func_02089c14();                      /* extern */
M2C_UNK func_0208c958();                      /* extern */
M2C_UNK func_020dbfb0(); /* extern */
extern M2C_UNK func_02025b28;

void *func_ov040_021fd7e8(void *arg0) {
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0x1848), 0x10, 8, &func_02025b28);
    M2C_FIELD(arg0, s32 *, 0x1848) = 0;
    M2C_FIELD(arg0, s32 *, 0x184C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1850) = 0;
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0x183C), 0x10, 8, &func_02025b28);
    M2C_FIELD(arg0, s32 *, 0x183C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1840) = 0;
    M2C_FIELD(arg0, s32 *, 0x1844) = 0;
    func_0208c958(arg0 + 0x181C);
    func_02089c14(arg0 + 0x2E0);
    func_02025d78(arg0 + 0xC);
    func_0206558c(arg0);
    func_02004f08(arg0);
    return arg0;
}
