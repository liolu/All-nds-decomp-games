#include "m2c.h"

M2C_UNK func_02004f08();                      /* extern */
M2C_UNK func_02025d78();                      /* extern */
M2C_UNK func_0206558c();                      /* extern */
M2C_UNK func_02089c14();                      /* extern */
M2C_UNK func_0208c958();                      /* extern */
M2C_UNK func_020dbfb0(); /* extern */
extern M2C_UNK func_02025b28;

void *func_ov030_021fd724(void *arg0) {
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0x7A4), 0x10, 8, &func_02025b28);
    M2C_FIELD(arg0, s32 *, 0x7A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x7A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7AC) = 0;
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0x798), 0x10, 8, &func_02025b28);
    M2C_FIELD(arg0, s32 *, 0x798) = 0;
    M2C_FIELD(arg0, s32 *, 0x79C) = 0;
    M2C_FIELD(arg0, s32 *, 0x7A0) = 0;
    func_0208c958(arg0 + 0x778);
    func_02089c14(arg0 + 0x2DC);
    func_02025d78(arg0 + 0xC);
    func_0206558c(arg0);
    func_02004f08(arg0);
    return arg0;
}
