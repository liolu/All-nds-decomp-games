/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02014da8(); /* extern */
M2C_UNK func_020220cc();                      /* extern */
M2C_UNK func_0202e7f4(); /* extern */
extern M2C_UNK data_021843e4;
extern s32 data_021c0e10;

void *func_0203a7a4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_0202e7f4(arg0, arg1, arg2, 8, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021843e4;
    func_020220cc(arg0 + 0xBAAC);
    func_02014da8(arg0 + 0xBAB8, 5, 0, 0, 0x80, 0xF);
    func_02014da8(arg0 + 0xBAE8, 5, 0, 0, 0xA0, 0xF);
    func_02014da8(arg0 + 0xBB18, 5, 0, 0, 0xC0, 0xF);
    func_02014da8(arg0 + 0xBB48, 5, 0, 0, 0xE0, 0xF);
    M2C_FIELD(arg0, s32 *, 0xBAA4) = (s32) data_021c0e10;
    return arg0;
}
