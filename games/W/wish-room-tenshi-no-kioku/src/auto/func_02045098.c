#include "m2c.h"

M2C_UNK func_02004f18();                      /* extern */
M2C_UNK func_02004f48();                         /* extern */
M2C_UNK func_0204bab0();                         /* extern */
M2C_UNK func_020dbdec(); /* extern */
extern M2C_UNK func_0200e6d0;
extern M2C_UNK func_02044ff4;

void *func_02045098(void *arg0) {
    func_0204bab0(arg0 + 0x468);
    func_02004f48(M2C_FIELD(arg0, s32 *, 0x444));
    M2C_FIELD(arg0, s32 *, 0x444) = 0;
    M2C_FIELD(arg0, s32 *, 0x450) = 0;
    M2C_FIELD(arg0, s32 *, 0x444) = 0;
    M2C_FIELD(arg0, s32 *, 0x450) = 0;
    func_020dbdec(arg0 + 0x384, 0x10, 0xC, &func_02044ff4);
    func_020dbdec(arg0 + 0x284, 0x10, 0x10, &func_0200e6d0);
    func_02004f18(arg0);
    return arg0;
}
