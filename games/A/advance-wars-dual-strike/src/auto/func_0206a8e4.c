/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
M2C_UNK func_02027928();                /* extern */
M2C_UNK func_0206b978();                            /* extern */
M2C_UNK func_0206ba08();                            /* extern */
s32 func_0206bc74();                                /* extern */
extern M2C_UNK data_022cd0f0;

void func_0206a8e4(u8 *arg0) {
    if (M2C_FIELD(&data_022cd0f0, u8 *, 0x2E9) == 0) {
        func_0200b930(0x10002);
        M2C_FIELD(&data_022cd0f0, u8 *, 0x2E9) = 1U;
    }
    M2C_FIELD(&data_022cd0f0, u8 *, 0x2E4) = (u8) *arg0;
    func_0206ba08();
    func_0206b978();
    if (func_0206bc74() == 1) {
        func_02027928(0x7F000018, 0x3C0);
        return;
    }
    func_02027928(0x7F000019, 0x3C0);
}
