/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02006744();                    /* extern */
s32 func_02006760();                    /* extern */
M2C_UNK func_0200c998(); /* extern */
M2C_UNK func_0200ccf0(); /* extern */
extern M2C_UNK data_021156a4;
extern M2C_UNK data_021156c0;

void func_0204d110(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x134), s32 *, 0x184);
    temp_r4 = func_02006760(temp_r5, 0x4C);
    func_0200c998(&data_021156a4, 0x14, temp_r4, 0x2800, func_02006744(temp_r5, 0x4C), 1);
    func_0200ccf0(&data_021156c0, 0x14, 0x20, func_02006760(M2C_FIELD(M2C_FIELD(arg0, void **, 0x134), s32 *, 0x184), 0x4B),
                  0x10);
}
