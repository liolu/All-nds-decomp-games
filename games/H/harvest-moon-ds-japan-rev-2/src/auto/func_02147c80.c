/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214547c();                            /* extern */
s32 func_02145660();                /* extern */
M2C_UNK func_02145688();          /* extern */
extern u16 data_022c24a4;
extern M2C_UNK data_022c24a8;
extern M2C_UNK func_02147d10;

void func_02147c80(void) {
    if (data_022c24a4 != 0) {
        return;
    }
    data_022c24a4 = 1;
    func_0214547c();
    M2C_FIELD(&data_022c24a8, s16 *, 0x32) = 0;
    M2C_FIELD(&data_022c24a8, s16 *, 0x36) = 0;
    M2C_FIELD(&data_022c24a8, s16 *, 0xC)  = 0;
    M2C_FIELD(&data_022c24a8, s32 *, 0)    = 0;
    M2C_FIELD(&data_022c24a8, s32 *, 0x10) = 0;
    M2C_FIELD(&data_022c24a8, s16 *, 0x30) = 0;
    M2C_FIELD(&data_022c24a8, s16 *, 0x34) = 0;
    do {

    } while (func_02145660(6, 1) == 0);
    func_02145688(6, &func_02147d10);
}
