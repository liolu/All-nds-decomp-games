#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f08();                      /* extern */
M2C_UNK func_02025d78();                      /* extern */
M2C_UNK func_0206558c();                      /* extern */
M2C_UNK func_02089c14();                      /* extern */
M2C_UNK func_0208c958();                      /* extern */
M2C_UNK func_020dbfb0(); /* extern */
extern M2C_UNK func_02025b28;

void *func_ov011_021fd744(void *arg0) {
    func_01ff987c(arg0 + 0xB34);
    func_020dbfb0(M2C_FIELD(arg0, s32 *, 0xB20), 0x10, 8, &func_02025b28);
    M2C_FIELD(arg0, s32 *, 0xB20) = 0;
    M2C_FIELD(arg0, s32 *, 0xB24) = 0;
    M2C_FIELD(arg0, s32 *, 0xB28) = 0;
    func_02089c14(arg0 + 0x9B8);
    func_0208c958(arg0 + 0x970);
    func_0208c958(arg0 + 0x950);
    func_0208c958(arg0 + 0x930);
    func_02025d78(arg0 + 0xC);
    func_0206558c(arg0);
    func_02004f08(arg0);
    return arg0;
}
