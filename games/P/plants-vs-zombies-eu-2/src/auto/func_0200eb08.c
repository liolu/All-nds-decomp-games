/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004b4c();                         /* extern */
extern M2C_UNK data_02100820;

void func_0200eb08(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 != 0xB) {
        return;
    }
    if (arg2 == 0) {
        return;
    }
    M2C_FIELD(&data_02100820, s32 *, 4) = (s32) (M2C_FIELD(&data_02100820, s32 *, 4) & ~0x20);
    func_02004b4c(M2C_FIELD(&data_02100820, s32 *, 0x51C));
}
