/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209bca0();                         /* extern */
M2C_UNK func_0209c1dc(void *, M2C_UNK (*)(s32));    /* extern */
M2C_UNK func_0209c294();                      /* extern */
extern s32 data_021c9e54;

void func_0209bce4(void *arg0, s32 arg1) {
    if (data_021c9e54 != 0) {
        func_0209c1dc(arg0, func_0209bca0);
        M2C_FIELD(arg0, s32 *, 4)    = arg1;
        M2C_FIELD(arg0, s32 *, 0)    = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x80);
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        func_0209c294(arg0);
        return;
    }
    func_0209bca0(arg1);
}
