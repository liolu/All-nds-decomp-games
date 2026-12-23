/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204bed4();                            /* extern */
M2C_UNK func_0204c190();                            /* extern */
extern M2C_UNK data_020accd0;

void func_0200cbe8(void *arg0, s8 arg1, s8 arg2) {
    if (M2C_FIELD(arg0, u8 *, 8) != 0) {
        M2C_FIELD(arg0, u8 *, 8) = 0U;
        func_0204c190();
    }
    M2C_FIELD(M2C_FIELD(&data_020accd0, void **, 4), s8 *, 0) = arg1;
    M2C_FIELD(M2C_FIELD(&data_020accd0, void **, 4), s8 *, 1) = arg2;
    M2C_FIELD(M2C_FIELD(&data_020accd0, void **, 4), s8 *, 2) = 0;
    func_0204bed4();
    M2C_FIELD(arg0, u8 *, 8) = 1U;
}
