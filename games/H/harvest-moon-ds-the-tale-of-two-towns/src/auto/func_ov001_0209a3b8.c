/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffb5f4();               /* extern */
extern M2C_UNK data_ov001_0216d554;

void func_ov001_0209a3b8(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        return;
    }
    func_01ffb5f4(arg0, (s16) (arg1 + M2C_FIELD(&data_ov001_0216d554, s16 *, 0x78)),
                  (s16) (arg2 + M2C_FIELD(&data_ov001_0216d554, s16 *, 0x7A)));
}
