/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208a024();                                /* extern */
M2C_UNK func_0208a038();                         /* extern */
s32 func_02092ae8();                                /* extern */
M2C_UNK func_02092b18();          /* extern */
extern s32 data_020daec0;

void func_02092c10(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_0208a024();
    if (func_02092ae8() != 0) {
        func_02092b18(data_020daec0 + 0xC4, 0, arg0, 0);
    }
    func_0208a038(temp_r4);
}
