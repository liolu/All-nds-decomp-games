/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffb620();                            /* extern */
M2C_UNK func_0200ae8c();                     /* extern */
M2C_UNK func_0200b4a8();                     /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_020998bc();                      /* extern */
M2C_UNK func_ov001_02144248();          /* extern */
M2C_UNK func_ov001_02144258(); /* extern */
M2C_UNK func_ov001_0215681c();                      /* extern */
extern M2C_UNK data_ov001_0215ecfc;
extern void *data_ov001_02259d50;

void func_ov001_02155e94(void) {
    func_ov001_02144248(0, (M2C_FIELD(data_ov001_02259d50, u8 *, 0) * 0xE) + (s32) &data_ov001_0215ecfc);
    func_ov001_02144258(1, M2C_FIELD(data_ov001_02259d50, u8 *, 1) + 1, 2, 0);
    func_ov001_02099840(3);
    func_0200ae8c(1);
    func_0200b4a8(-8);
    func_ov001_020998bc();
    func_01ffb620();
    func_ov001_0215681c();
}
