/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208a024();                                /* extern */
M2C_UNK func_0208a038();                         /* extern */
M2C_UNK func_0208a1b4();                            /* extern */
M2C_UNK func_020925f4();                            /* extern */
extern M2C_UNK data_020dae80;

void func_02092644(void) {
    s32 temp_r4;

    temp_r4 = func_0208a024();
    if (M2C_FIELD(M2C_FIELD(&data_020dae80, void **, 0xC), s32 *, 0x1320) == 0) {
        func_0208a1b4();
    }
    func_020925f4();
    func_0208a038(temp_r4);
}
