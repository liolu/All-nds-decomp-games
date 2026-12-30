#include "m2c.h"

M2C_UNK func_02004f08();                      /* extern */
M2C_UNK func_02025d78();                      /* extern */
M2C_UNK func_0206558c();                      /* extern */
M2C_UNK func_02089c14();                      /* extern */
M2C_UNK func_0208c958();                      /* extern */
M2C_UNK func_020dbfb0(); /* extern */
extern M2C_UNK func_02025b28;

void *func_ov010_021fd7c8(void *arg0) {
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0x804), 0x10, 8, &func_02025b28);
    M2C_FIELD(arg0, s32 *, 0x804) = 0;
    M2C_FIELD(arg0, s32 *, 0x808) = 0;
    M2C_FIELD(arg0, s32 *, 0x80C) = 0;
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0x7F8), 0x10, 8, &func_02025b28);
    M2C_FIELD(arg0, s32 *, 0x7F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x800) = 0;
    func_02089c14(arg0 + 0x690);
    func_0208c958(arg0 + 0x664);
    func_0208c958(arg0 + 0x644);
    func_02025d78(arg0 + 0xC);
    func_0206558c(arg0);
    func_02004f08(arg0);
    return arg0;
}
