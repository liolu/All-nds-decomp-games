/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s8 data_020aeb94;
extern M2C_UNK data_020bd7cc;

void func_02026e6c(s32 arg0) {
    M2C_FIELD(&data_020bd7cc, s32 *, 4) = arg0;
    data_020aeb94                       = 1;
}
