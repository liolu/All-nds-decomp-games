/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ff86c0();                            /* extern */
M2C_UNK func_0204d858();                      /* extern */
M2C_UNK func_0204d9a0();            /* extern */
M2C_UNK func_0204ebb0();                      /* extern */
extern M2C_UNK data_02114230;

void *func_0204ac84(void *arg0) {
    func_01ff86c0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02114230;
    M2C_FIELD(arg0, s32 *, 0x70)   = -1;
    func_0204ebb0(arg0 + 0x74);
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    func_0204d858(arg0 + 0xA8);
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    func_0204d9a0(arg0 + 0xB8, 1, 1);
    M2C_FIELD(arg0, s32 *, 0xC0) = 1;
    M2C_FIELD(arg0, s32 *, 0xC4) = (s32) (M2C_FIELD(arg0, s32 *, 0xC4) & ~1);
    func_0204d858(arg0 + 0xC8);
    return arg0;
}
