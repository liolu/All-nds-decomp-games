#include "m2c.h"

s32 func_0202c214();                       /* extern */
M2C_UNK func_020aac24();                            /* extern */
M2C_UNK func_020ac3cc();                            /* extern */
extern M2C_UNK data_021dd048;
extern M2C_UNK data_021dd05c;

s32 func_020ac4a8(void) {
    s32 temp_r0;

    func_020ac3cc();
    temp_r0                               = func_0202c214(&data_021dd05c);
    M2C_FIELD(&data_021dd048, s32 *, 0xC) = temp_r0;
    if (temp_r0 == 0) {
        return 1;
    }
    func_020aac24();
    return 0;
}
