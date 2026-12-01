#include "m2c.h"

s32 func_02033804(M2C_UNK);
s32 func_0205bfac();
M2C_UNK func_0205bfc8(s32, M2C_UNK);
extern u16 data_0208ecb4;
extern M2C_UNK data_0208ecc4;
extern M2C_UNK data_0208ed7c;

s32 func_02033988(M2C_UNK arg0) {
    s32 temp_r0_2;
    u16 temp_r0;

    if (func_0205bfac() == 0) {
        return -1;
    }
    temp_r0_2 = func_02033804(arg0);
    if (temp_r0_2 >= 0) {
        return temp_r0_2;
    }
    func_0205bfc8((data_0208ecb4 * 0xBC) + (s32) &data_0208ecc4 + 0xA4, arg0);
    temp_r0                                                   = data_0208ecb4;
    *((M2C_UNK *) ((s8 *) &data_0208ed7c + (temp_r0 * 0xBC))) = 1;
    data_0208ecb4                                             = temp_r0 + 1;
    return (s32) temp_r0;
}
