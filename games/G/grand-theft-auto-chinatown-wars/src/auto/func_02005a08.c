/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02002fb0();  /* extern */
extern M2C_UNK data_021589c0;
extern M2C_UNK data_02171860;
extern M2C_UNK data_02172268;

void func_02005a08(s32 arg0, s32 arg1, s32 arg2) {
    *((M2C_UNK *) ((s8 *) &data_021589c0 + (arg1 * 4))) = func_02002fb0(&data_02172268, arg2, &data_02171860, 0);
}
