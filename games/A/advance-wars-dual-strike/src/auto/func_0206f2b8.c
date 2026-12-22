/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
M2C_UNK func_0206f6f8();                            /* extern */
M2C_UNK func_0206f928();                            /* extern */
extern M2C_UNK data_022cd0f0;

void func_0206f2b8(u8 *arg0) {
    func_0200b930(0x10002);
    M2C_FIELD(&data_022cd0f0, s8 *, 0xA1) = (s8) (((s32) *arg0 >> 1) + 1);
    M2C_FIELD(&data_022cd0f0, s8 *, 0xA2) = (s8) (*arg0 & 1);
    func_0206f928();
    func_0206f6f8();
}
