/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200dec8();                            /* extern */
M2C_UNK func_0200df88();                     /* extern */
M2C_UNK func_0200e6c4();                            /* extern */
extern s32 *data_0207c100;
extern M2C_UNK data_0207c740;

void func_0200e350(void *arg0) {
    M2C_FIELD(&data_0207c740, M2C_UNK(**)(M2C_UNK, s32, s32, s32),
              0xC)(0, M2C_FIELD(arg0, s32 *, 0x500), M2C_FIELD(arg0, s32 *, 0x4FC), M2C_FIELD(arg0, s32 *, 0x504));
    func_0200dec8();
    func_0200e6c4();
    func_0200df88(8);
    *data_0207c100 = 0;
}
