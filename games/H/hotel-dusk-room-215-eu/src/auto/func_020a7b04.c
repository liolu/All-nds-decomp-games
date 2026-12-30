#include "m2c.h"

M2C_UNK func_02052174();               /* extern */
M2C_UNK func_0205222c();      /* extern */
extern M2C_UNK data_02102d5c;

s32 func_020a7b04(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 4);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_02052174(&data_02102d5c, M2C_FIELD(arg0, u8 *, 5));
            break;
        case 1:
            func_0205222c(&data_02102d5c, M2C_FIELD(arg0, u8 *, 5), 0x40);
            break;
    }
    return 0;
}
