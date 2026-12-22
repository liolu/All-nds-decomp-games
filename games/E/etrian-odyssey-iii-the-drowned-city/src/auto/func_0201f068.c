/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02001280(); /* extern */
M2C_UNK func_0200130c();        /* extern */
M2C_UNK func_02001680(); /* extern */
extern M2C_UNK data_020f9670;
extern M2C_UNK data_020f96bc;
extern M2C_UNK data_020f972c;
extern M2C_UNK data_020f97a0;
extern M2C_UNK data_020f97d0;

void func_0201f068(void) {
    func_02001680(&data_020f972c, &data_020f96bc, &data_020f97a0);
    func_02001280(&data_020f97a0, &data_020f97a0, M2C_FIELD(&data_020f9670, s32 *, 0xEC),
                  M2C_FIELD(&data_020f9670, s32 *, 0xF0), M2C_FIELD(&data_020f9670, s32 *, 0xF4));
    func_0200130c(&data_020f97a0, &data_020f97d0);
}
