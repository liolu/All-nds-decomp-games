/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
void func_020a842c();
void func_020a7e3c();
extern M2C_UNK data_021ec7a8;

void func_ov050_022251b8(s32 arg0) {
    func_020af454(arg0);
    func_020a842c(&data_021ec7a8);
    if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        M2C_FIELD(arg0, u8 *, 0x20) = 0U;
        func_020a7e3c(&data_021ec7a8, 2, 0);
    }
}
