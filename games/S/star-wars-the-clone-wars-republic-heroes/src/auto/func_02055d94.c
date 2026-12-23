/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02055dac();                    /* extern */
M2C_UNK func_020570e4();                            /* extern */
extern M2C_UNK data_020b2c9c;

void func_02055d94(void) {
    func_020570e4();
    func_02055dac(M2C_FIELD(&data_020b2c9c, s32 *, 0x28), 0);
}
