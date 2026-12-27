/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02087d94(); /* extern */
extern M2C_UNK data_ov000_0208ed10;
extern M2C_UNK func_ov000_0207ef00;

void func_ov000_0207eec4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(&data_ov000_0208ed10, s32 *, 4) = (s32) (arg0 + (arg1 << 5));
    M2C_FIELD(&data_ov000_0208ed10, s32 *, 8) = (s32) ((arg2 << 5) + 0x05000000);
    func_ov000_02087d94(1, &func_ov000_0207ef00, 0, 0x78);
}
