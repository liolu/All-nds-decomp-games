/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201a454();
void func_02019964();
void func_020515b8();
extern M2C_UNK data_02178100;
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1b3c;

void func_ov139_022353f0(s32 arg0) {
    if (M2C_FIELD(&data_021e1b3c, s32 *, 0x40) == 1) {
        M2C_FIELD(&data_02178a20, s8 *, 0xE) = 0;
        M2C_FIELD(&data_02178a20, s8 *, 0xC) = 0;
        if (M2C_FIELD(&data_02178100, u8 *, 4) != 0) {
            func_0201a454(&data_02178100, 1);
            func_02019964(&data_02178100);
        }
        func_020515b8(&data_021e1a3c, 8, arg0, 0, 0, 0);
    }
}
