/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201b6d0();                            /* extern */
M2C_UNK func_0201b768();                         /* extern */
M2C_UNK func_0201bca0();                            /* extern */
extern s32 *data_02136fe0;
extern M2C_UNK data_02137620;

void func_0201ba18(void *arg0) {
    M2C_FIELD(&data_02137620, M2C_UNK(**)(s32, s32, s32, s32),
              0xC)(0, M2C_FIELD(arg0, s32 *, 0x500), M2C_FIELD(arg0, s32 *, 0x4FC), M2C_FIELD(arg0, s32 *, 0x504));
    func_0201b6d0();
    func_0201bca0();
    func_0201b768(8);
    *data_02136fe0 = 0;
}
