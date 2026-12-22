/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202eec4();                  /* extern */
s32 func_0202eeec();                  /* extern */
s32 func_0202f324();                       /* extern */
M2C_UNK *func_02076d34();                /* extern */
M2C_UNK *func_02076d80();                /* extern */
M2C_UNK *func_02076da0();                /* extern */
M2C_UNK *func_02076dc8();                /* extern */
M2C_UNK *func_020dae58();                   /* extern */
s32 func_020daeac();                                /* extern */
extern M2C_UNK data_02111658;
extern M2C_UNK data_0211cae0;
extern M2C_UNK data_0213a25c;

M2C_UNK *func_0207791c(void *arg0, u32 arg1) {
    M2C_UNK *temp_r0;

    if ((arg1 >= 0xC350U) && (arg1 < 0xC351U)) {
        return func_02076da0(arg0, func_0202f324(&data_0211cae0));
    }
    if ((arg1 >= 0xC738U) && (arg1 < 0xC774U)) {
        return func_02076d80(arg0, func_0202eec4(&data_0211cae0, arg1 + 0xFFFF38C8));
    }
    if ((arg1 >= 0xCB20U) && (arg1 < 0xCBA4U)) {
        return func_02076d34(arg0, func_0202eeec(&data_0211cae0, arg1 + 0xFFFF34E0));
    }
    if ((arg1 >= 0xCF08U) && (arg1 < 0xCF0BU)) {
        return func_02076dc8(arg0, ((arg1 + 0xFFFF30F8) * 0x48) + (s32) &data_0213a25c);
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        temp_r0 = func_020dae58(M2C_FIELD(arg0, s32 *, 4), func_020daeac());
        if (temp_r0 != NULL) {
            return temp_r0;
        }
    }
    return &data_02111658;
}
