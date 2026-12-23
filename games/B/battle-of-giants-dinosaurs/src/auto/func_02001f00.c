/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02001b90();              /* extern */
extern M2C_UNK data_020afb54;
extern M2C_UNK data_020afb5c;
extern M2C_UNK data_020afb64;
extern u8 *data_020c200c;
extern s32 data_020d0b8c;

void func_02001f00(void) {
    u8 temp_r0;

    temp_r0 = *data_020c200c;
    switch (temp_r0) {                              /* irregular */
        case 3:
            func_02001b90(data_020d0b8c, &data_020afb54);
            return;
        case 7:
            func_02001b90(data_020d0b8c, &data_020afb5c);
            return;
        default:
        case 2:
            func_02001b90(data_020d0b8c, &data_020afb64);
            return;
    }
}
