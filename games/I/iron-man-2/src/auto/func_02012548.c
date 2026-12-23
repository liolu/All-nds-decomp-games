/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_0203fe84();           /* extern */
extern M2C_UNK data_02175c04;
extern M2C_UNK data_021aaecc;

void func_02012548(s32 arg0) {
    s32 *temp_r0;

    temp_r0 = func_0203fe84(&data_021aaecc, &data_02175c04);
    if (temp_r0 != NULL) {
        *temp_r0 = arg0;
    }
}
