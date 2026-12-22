/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020930cc();                      /* extern */
M2C_UNK func_020955a4();                      /* extern */
M2C_UNK func_0209c6b8();                   /* extern */
M2C_UNK func_0209c728();                   /* extern */
extern s32 data_021c92f8;
extern M2C_UNK data_021c97d0;

void func_02095608(void *arg0) {
    func_0209c728(&data_021c97d0);
    if (data_021c92f8 != 0) {
        func_0209c728(data_021c92f8 + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_020930cc(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x16C)(arg0);
    }
    func_020955a4(arg0);
    func_0209c6b8(&data_021c97d0);
    if (data_021c92f8 == 0) {
        return;
    }
    func_0209c6b8(data_021c92f8 + 0x4C8);
}
