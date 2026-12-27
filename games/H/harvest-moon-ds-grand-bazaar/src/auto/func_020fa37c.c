#include "m2c.h"

M2C_UNK func_020fa46c();                            /* extern */
s32 func_021242d8();         /* extern */
extern M2C_UNK data_021536d8;
extern M2C_UNK data_0227e668;

s32 func_020fa37c(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_021242d8(M2C_FIELD(M2C_FIELD(&data_0227e668, void **, 0xC), s32 *, 4), arg0, &data_021536d8);
    func_020fa46c();
    return temp_r4;
}
