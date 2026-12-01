#include "m2c.h"
extern s16 func_0203ae48(s32, s32, s32);
extern s16 data_020ac134[4];
extern u32 data_020a412c[];
s16 *func_02039dd4(s32 a, s32 b, s32 c, s32 d) {
    data_020ac134[0] = func_0203ae48(a, b, d);
    data_020ac134[3] = 0;
    return (s16 *) &data_020a412c[8194];
}
