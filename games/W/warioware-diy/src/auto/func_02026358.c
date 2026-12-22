/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02002878();                   /* extern */
M2C_UNK func_0202178c();                   /* extern */
extern M2C_UNK *data_021a2b38;

void func_02026358(void) {
    M2C_UNK *temp_r4;
    M2C_UNK *temp_r5;

    temp_r5 = data_021a2b38;
    if (temp_r5 == NULL) {
        return;
    }
    if (temp_r5 != NULL) {
        temp_r4 = *temp_r5;
        if (temp_r4 != NULL) {
            func_0202178c(temp_r4);
            func_02002878(temp_r4);
        }
        func_02002878(temp_r5);
    }
    data_021a2b38 = NULL;
}
