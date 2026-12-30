#include "m2c.h"

M2C_UNK func_02004f08();                      /* extern */
M2C_UNK func_02025d78();                      /* extern */
M2C_UNK func_0206558c();                      /* extern */
M2C_UNK func_02089c14();                      /* extern */
M2C_UNK func_0208c958();                      /* extern */
M2C_UNK func_020dbf54(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *)); /* extern */
M2C_UNK func_020dbfb0(); /* extern */
extern M2C_UNK func_02025b28;

void *func_ov012_021fd7ac(void *arg0) {
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0xAFC), 0x10, 8, &func_02025b28);
    M2C_FIELD(arg0, s32 *, 0xAFC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB00) = 0;
    M2C_FIELD(arg0, s32 *, 0xB04) = 0;
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0xAF0), 0x10, 8, &func_02025b28);
    M2C_FIELD(arg0, s32 *, 0xAF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xAF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xAF8) = 0;
    func_02089c14(arg0 + 0x988);
    func_020dbf54(arg0 + 0x940, 2, 0x20, func_0208c958);
    func_0208c958(arg0 + 0x920);
    func_020dbf54(arg0 + 0x8C0, 3, 0x20, func_0208c958);
    func_0208c958(arg0 + 0x8A0);
    func_02025d78(arg0 + 0xC);
    func_0206558c(arg0);
    func_02004f08(arg0);
    return arg0;
}
