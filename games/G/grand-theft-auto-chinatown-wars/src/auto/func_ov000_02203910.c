/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020acd88();                   /* extern */
extern M2C_UNK data_021ec67c;

void func_ov000_02203910(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
        func_020acd88(&data_021ec67c);
        M2C_FIELD(arg0, u8 *, 0x1D) = 0U;
    }
}
