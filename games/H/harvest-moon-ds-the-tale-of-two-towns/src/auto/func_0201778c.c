/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020277a8();                         /* extern */
extern M2C_UNK data_0205ebc0;

void func_0201778c(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 != 0xB) {
        return;
    }
    if (arg2 == 0) {
        return;
    }
    M2C_FIELD(&data_0205ebc0, s32 *, 4) = (s32) (M2C_FIELD(&data_0205ebc0, s32 *, 4) & ~0x20);
    func_020277a8(M2C_FIELD(&data_0205ebc0, s32 *, 0x51C));
}
