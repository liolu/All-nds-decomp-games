/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa718();      /* extern */
extern M2C_UNK data_ov001_0216d554;

void func_ov001_0209a37c(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0) {
        return;
    }
    func_01ffa718(arg0, arg1, (s16) (arg2 + M2C_FIELD(&data_ov001_0216d554, s16 *, 0x78)),
                  (s16) (arg3 + M2C_FIELD(&data_ov001_0216d554, s16 *, 0x7A)));
}
