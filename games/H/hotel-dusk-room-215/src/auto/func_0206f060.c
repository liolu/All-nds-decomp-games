#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_0206cf30();                            /* extern */
M2C_UNK func_0207edc8();                         /* extern */
M2C_UNK func_0207ef2c();                /* extern */
M2C_UNK func_0208a028();          /* extern */
M2C_UNK func_0208a46c(); /* extern */
extern M2C_UNK data_02101b44;

void func_0206f060(void *arg0, M2C_UNK arg1) {
    func_0206cf30();
    func_0208a46c(&data_02101b44, arg1, 1);
    func_0208a028(&data_02101b44, arg1);
    func_0207ef2c(arg0 + 0x384, 0);
    func_0207ef2c(arg0 + 0x3EC, 0);
    func_0207edc8(arg0 + 0x384);
    func_0207edc8(arg0 + 0x3EC);
    func_02004f30(M2C_FIELD(arg0, s32 *, 0x37C));
    func_02004f30(M2C_FIELD(arg0, s32 *, 0x380));
}
