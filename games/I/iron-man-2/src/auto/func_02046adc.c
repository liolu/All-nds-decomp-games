/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02184ab4;
extern M2C_UNK data_02184ad4;
extern M2C_UNK data_02184af4;

void func_02046adc(M2C_UNK **arg0, s32 *arg1) {
    s32 temp_r1;

    temp_r1 = *arg1;
    switch (temp_r1) {                              /* irregular */
        case 28:
            *arg0 = &data_02184ab4;
            return;
        case 31:
            *arg0 = &data_02184ad4;
            return;
        case 34:
            *arg0 = &data_02184af4;
            return;
        default:
            *arg0 = NULL;
            return;
    }
}
