/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004490();              /* extern */
extern M2C_UNK data_021726e0;

void func_020f8a50(s32 arg0, s32 arg1) {
    func_02004490(&data_021726e0, M2C_FIELD((arg0 + (arg1 * 2)), u16 *, 0x36));
}
