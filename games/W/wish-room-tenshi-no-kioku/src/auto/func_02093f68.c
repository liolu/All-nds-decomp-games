#include "m2c.h"

void *func_02004ed8();                           /* extern */
s32 func_02093f54();                                /* extern */
M2C_UNK func_020c6fec();        /* extern */
M2C_UNK func_020c7068();         /* extern */

s32 func_02093f68(void *arg0) {
    u8 temp_r0;
    void *temp_r0_2;

    if (func_02093f54(arg0) != 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x70);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020c6fec(arg0 + 4, M2C_FIELD(arg0, s32 *, 0x68), 0);
            func_020c7068(arg0 + 4, arg0 + 0x4C, 0x10);
            M2C_FIELD(arg0, u8 *, 0x70) = (u8) (M2C_FIELD(arg0, u8 *, 0x70) + 1);
            break;
        case 1:
            M2C_FIELD(arg0, void **, 0x5C) = func_02004ed8(M2C_FIELD(arg0, s32 *, 0x50) * 8);
            M2C_FIELD(arg0, void **, 0x60) = (void *) (M2C_FIELD(arg0, void **, 0x5C) + (M2C_FIELD(arg0, s32 *, 0x50) * 4));
            func_020c7068(arg0 + 4, M2C_FIELD(arg0, void **, 0x5C), M2C_FIELD(arg0, s32 *, 0x50) * 8);
            M2C_FIELD(arg0, u8 *, 0x70) = (u8) (M2C_FIELD(arg0, u8 *, 0x70) + 1);
            break;
        case 2:
            return 1;
    }
    return 0;
}
