/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202a490(); /* extern */
M2C_UNK func_0202aaa8(); /* extern */
M2C_UNK func_0202ac8c(); /* extern */
s32 func_0202b98c();                        /* extern */
extern M2C_UNK data_02077126;
extern M2C_UNK data_0207712a;
extern s32 data_0207f918;

void func_0205f2f4(void *arg0) {
    func_0202a490(0x43, 0xA1, 5, (u16) M2C_FIELD(arg0, s32 *, 0xA4), 0x10,
                  func_0202b98c(M2C_FIELD(arg0, s32 *, 0x4C), data_0207f918), 0x1F);
    func_0202aaa8(0x42, 0xA0, 4, 0x80, 0xF, &data_02077126, 0x1F);
    func_0202ac8c(0x42, 0xA0, 6, 0x80, 0xF, 1, &data_0207712a, 0x1F);
}
