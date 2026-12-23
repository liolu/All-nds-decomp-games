/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201e268();                                /* extern */
s32 func_0202e130();                       /* extern */
extern M2C_UNK data_ov004_021414e0;
extern M2C_UNK data_ov004_0214150c;
extern M2C_UNK data_ov004_02141538;
extern M2C_UNK data_ov004_021456e8;

void func_ov004_02139bb0(void) {
    s32 temp_r0;

    temp_r0 = func_0201e268();
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(&data_ov004_021456e8, s32 *, 4) = func_0202e130(&data_ov004_021414e0);
            return;
        case 1:
            M2C_FIELD(&data_ov004_021456e8, s32 *, 4) = func_0202e130(&data_ov004_0214150c);
            return;
        case 2:
            M2C_FIELD(&data_ov004_021456e8, s32 *, 4) = func_0202e130(&data_ov004_02141538);
            return;
    }
}
