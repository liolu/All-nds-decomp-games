/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203fbd4();                            /* extern */
M2C_UNK func_02040198();                            /* extern */
M2C_UNK func_02040670();                            /* extern */
M2C_UNK func_0204082c();                            /* extern */
M2C_UNK func_02040b64();                            /* extern */
M2C_UNK func_02040ce4();                            /* extern */
M2C_UNK func_02040e48();                            /* extern */
M2C_UNK func_02041998();                            /* extern */
extern M2C_UNK data_020c36cc;

void func_020402f8(void) {
    func_02041998();
    switch (M2C_FIELD(&data_020c36cc, u32 *, 0x44)) {
        case 1:
        case 2:
        case 3:
        case 5:
        case 6:
        case 7:
        case 12:
        case 15:
            if (M2C_FIELD(&data_020c36cc, s32 *, 0x48) == 0xD) {
                func_02040198();
            }
            func_0203fbd4();
            return;
        case 8:
            func_02040e48();
            return;
        case 14:
            func_02040b64();
            return;
        case 16:
            func_02040ce4();
            return;
        case 9:
            func_02040670();
            return;
        case 10:
            func_0204082c();
            return;
        case 11:
            func_0203fbd4();
        /* fallthrough */
        default:
            return;
    }
}
