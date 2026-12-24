#include "m2c.h"

M2C_UNK func_02004f30();                      /* extern */
M2C_UNK func_02004f60();                         /* extern */
M2C_UNK func_0204b600();                         /* extern */
M2C_UNK func_020dbb00(); /* extern */
extern M2C_UNK func_0200e780;
extern M2C_UNK func_02044e84;

void *func_02044f28(void *arg0) {
    func_0204b600(arg0 + 0x4AC);
    func_02004f60(M2C_FIELD(arg0, s32 *, 0x488));
    M2C_FIELD(arg0, s32 *, 0x488) = 0;
    M2C_FIELD(arg0, s32 *, 0x494) = 0;
    M2C_FIELD(arg0, s32 *, 0x488) = 0;
    M2C_FIELD(arg0, s32 *, 0x494) = 0;
    func_020dbb00(arg0 + 0x3C8, 0x10, 0xC, &func_02044e84);
    func_020dbb00(arg0 + 0x2C8, 0x10, 0x10, &func_0200e780);
    func_02004f30(arg0);
    return arg0;
}
