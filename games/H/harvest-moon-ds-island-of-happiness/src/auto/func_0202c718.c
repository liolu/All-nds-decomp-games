#include "m2c.h"

s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */
M2C_UNK func_0201c488();                            /* extern */
M2C_UNK func_0202c684();                            /* extern */
extern M2C_UNK data_020f24e0;

void func_0202c718(void) {
    s32 temp_r4;

    temp_r4 = func_0201c04c();
    if (M2C_FIELD(M2C_FIELD(&data_020f24e0, void **, 0xC), s32 *, 0x1320) == 0) {
        func_0201c488();
    }
    func_0202c684();
    func_0201c060(temp_r4);
}
