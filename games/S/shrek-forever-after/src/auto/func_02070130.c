/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02046e04();            /* extern */
void *func_02071e0c();                           /* extern */
extern s32 data_02146974;

void func_02070130(s32 arg0) {
    s32 temp_r5;

    if ((s32) M2C_FIELD(func_02071e0c(), s32 *, 4) > 0) {
        temp_r5 = data_02146974;
        func_02046e04(temp_r5, func_02071e0c(arg0), 0);
    }
}
