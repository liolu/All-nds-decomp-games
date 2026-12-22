/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02049d44();                 /* extern */
M2C_UNK func_02057ac4();                      /* extern */
M2C_UNK func_0206c87c();                            /* extern */
M2C_UNK func_02070a60();                      /* extern */
M2C_UNK func_02070b5c();                      /* extern */
s32 func_020b8888();                             /* extern */
M2C_UNK func_020cb474();            /* extern */
extern s32 data_02109f0c;

void func_0206c2f0(void *arg0) {
    s32 temp_r0;

    func_0206c87c();
    func_02070a60(arg0);
    func_02070b5c(arg0);
    func_02057ac4(M2C_FIELD(arg0, void **, 0x5FC));
    func_02049d44(M2C_FIELD(arg0, s32 *, 0x2A4), M2C_FIELD(arg0, void **, 0x5FC));
    M2C_FIELD(arg0, s32 *, 0x65C) = 3;
    if (func_020b8888(data_02109f0c) != 3) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x658);
    if ((temp_r0 != 0x2B) && (temp_r0 != 0x37)) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x5FC), s32 *, 0x5AE8) != 0x23) {
            return;
        }
        func_020cb474(0, 1);
    }
}
