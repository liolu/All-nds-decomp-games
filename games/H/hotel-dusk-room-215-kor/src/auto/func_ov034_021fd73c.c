#include "m2c.h"

M2C_UNK func_02004f08();                      /* extern */
M2C_UNK func_02025d78();                      /* extern */
M2C_UNK func_0206558c();                      /* extern */
M2C_UNK func_02089c14();                         /* extern */
M2C_UNK func_0208c958();                      /* extern */
M2C_UNK func_0209ccdc();                         /* extern */
M2C_UNK func_020dbfb0(); /* extern */
extern M2C_UNK func_02025b28;

void *func_ov034_021fd73c(void *arg0) {
    func_02089c14(arg0 + 0xeec);
    func_0209ccdc(arg0 + 0xc10);
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0xc00), 0x10, 8, &func_02025b28);
    M2C_FIELD(arg0, s32 *, 0xc00) = 0;
    M2C_FIELD(arg0, s32 *, 0xC00) = 0;
    M2C_FIELD(arg0, s32 *, 0xC04) = 0;
    M2C_FIELD(arg0, s32 *, 0xC08) = 0;
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0xbf4), 0x10, 8, &func_02025b28);
    M2C_FIELD(arg0, s32 *, 0xbf4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBFC) = 0;
    func_0208c958(arg0 + 0xbc8);
    func_02025d78(arg0 + 0xc);
    func_0206558c(arg0);
    func_02004f08(arg0);
    return arg0;
}
