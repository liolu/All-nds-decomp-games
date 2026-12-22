#include "m2c.h"

M2C_UNK func_02007e54();    /* extern */
void *func_0202f48c();                       /* extern */
u8 func_02030634();                           /* extern */
u8 func_02030694();                           /* extern */
u8 func_02030888();                                 /* extern */
s8 func_02030918();                           /* extern */

u8 func_02030554(s32 arg0) {
    void *temp_r4;

    temp_r4 = func_0202f48c(0x10);
    switch (arg0) {                                 /* irregular */
        case 0:
            func_02007e54(0, temp_r4 + 0x300, 0x144);
            M2C_FIELD(temp_r4, u8 *, 0xD10) = func_02030634(temp_r4);
            break;
        case 1:
            M2C_FIELD(temp_r4, u8 *, 0xD10) = func_02030888();
            M2C_FIELD(temp_r4, s8 *, 0xD0F) = func_02030918(temp_r4);
            break;
        case 2:
            func_02007e54(0, temp_r4 + 0x300, 0x144);
            M2C_FIELD(temp_r4, s8 *, 0xD0F) = 0;
            M2C_FIELD(temp_r4, u8 *, 0xD10) = func_02030694(temp_r4);
            break;
    }
    return M2C_FIELD(temp_r4, u8 *, 0xD10);
}
