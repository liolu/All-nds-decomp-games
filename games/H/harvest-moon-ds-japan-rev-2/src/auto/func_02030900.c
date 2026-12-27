/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02014da8(); /* extern */
M2C_UNK func_020220cc();                      /* extern */
M2C_UNK func_0202e7f4(); /* extern */
M2C_UNK func_0202f408();    /* extern */
extern M2C_UNK data_021835f4;

void *func_02030900(void *arg0, s32 arg1, M2C_UNK arg2) {
    func_0202e7f4(arg0, arg1, arg2, 6, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021835f4;
    M2C_FIELD(arg0, s32 *, 0xBAA4) = -1;
    M2C_FIELD(arg0, s32 *, 0xBAAC) = arg1;
    func_020220cc(arg0 + 0xBAB0);
    func_02014da8(arg0 + 0xBABC, 5, 0, 0, 0x60, 0xF);
    func_02014da8(arg0 + 0xBAEC, 5, 0, 0, 0x80, 0xF);
    func_02014da8(arg0 + 0xBB1C, 5, 0, 0, 0xA0, 0xF);
    func_02014da8(arg0 + 0xBB4C, 5, 0, 0, 0xC0, 0xF);
    func_02014da8(arg0 + 0xBB7C, 5, 0, 0, 0xE0, 0xF);
    M2C_FIELD(arg0, s8 *, 0xBBAC) = 0;
    func_0202f408(0, 0, arg0 + 0xBAA8);
    return arg0;
}
