/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02146fec();                            /* extern */
s32 func_021471d0();                /* extern */
M2C_UNK func_021471f8();          /* extern */
extern u16 data_022c3fc4;
extern M2C_UNK data_022c3fc8;
extern M2C_UNK func_021498d0;

void func_02149840(void) {
    if (data_022c3fc4 != 0) {
        return;
    }
    data_022c3fc4 = 1;
    func_02146fec();
    M2C_FIELD(&data_022c3fc8, s16 *, 0x32) = 0;
    M2C_FIELD(&data_022c3fc8, s16 *, 0x36) = 0;
    M2C_FIELD(&data_022c3fc8, s16 *, 0xC)  = 0;
    M2C_FIELD(&data_022c3fc8, s32 *, 0)    = 0;
    M2C_FIELD(&data_022c3fc8, s32 *, 0x10) = 0;
    M2C_FIELD(&data_022c3fc8, s16 *, 0x30) = 0;
    M2C_FIELD(&data_022c3fc8, s16 *, 0x34) = 0;
    do {

    } while (func_021471d0(6, 1) == 0);
    func_021471f8(6, &func_021498d0);
}
