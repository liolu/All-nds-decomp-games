/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0204f28c();              /* extern */
M2C_UNK func_0204f3f4();                      /* extern */
M2C_UNK func_0204f434();                      /* extern */
M2C_UNK func_0205a2ac();                         /* extern */
extern M2C_UNK data_020e9d74;

void func_0209aa38(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x50) = 1;
    func_0205a2ac(M2C_FIELD(arg0, s32 *, 4));
    if (M2C_FIELD(arg0, u16 *, 0x60) & 0x12) {
        func_0204f28c(M2C_FIELD(arg0, s32 *, 0x80), &data_020e9d74);
        func_0204f434(arg0 + 0x80);
        return;
    }
    func_0204f3f4(arg0 + 0x80);
}
