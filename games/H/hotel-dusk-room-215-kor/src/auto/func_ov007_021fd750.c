#include "m2c.h"

M2C_UNK func_02004f08();                      /* extern */
M2C_UNK func_02025d78();                      /* extern */
M2C_UNK func_02089c14();                      /* extern */
M2C_UNK func_020dbf54(); /* extern */
M2C_UNK func_020dbfb0(); /* extern */
extern M2C_UNK func_0208c958;
extern M2C_UNK func_02025b28;

void *func_ov007_021fd750(void *arg0) {
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0xBD4), 0x10, 8, &func_02025b28);
    M2C_FIELD(arg0, s32 *, 0xBD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBDC) = 0;
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0xBC8), 0x10, 8, &func_02025b28);
    M2C_FIELD(arg0, s32 *, 0xBC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xBD0) = 0;
    func_02089c14(arg0 + 0xA60);
    func_020dbf54(arg0 + 0x9E0, 4, 0x20, &func_0208c958);
    func_02025d78(arg0 + 4);
    func_02004f08(arg0);
    return arg0;
}
