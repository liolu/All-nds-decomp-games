#include "m2c.h"

M2C_UNK func_0203b6f8();                            /* extern */
s32 func_0204df00();         /* extern */
extern M2C_UNK data_020fc8ec;
extern M2C_UNK data_0213d38c;

s32 func_0203b608(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0204df00(M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), s32 *, 4), arg0, &data_020fc8ec);
    func_0203b6f8();
    return temp_r4;
}
