/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020808c4();                      /* extern */
M2C_UNK func_02080914();            /* extern */
extern M2C_UNK data_020c8274;

void func_0204b19c(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0x33:
            func_02080914(1, 0x14);
            func_020808c4(M2C_FIELD(&data_020c8274, u8 *, 2), M2C_FIELD(&data_020c8274, u8 *, 3));
            return;
        case 0x4F:
            func_02080914(1, 0x14);
            func_020808c4(M2C_FIELD(&data_020c8274, u8 *, 4), M2C_FIELD(&data_020c8274, u8 *, 5));
            return;
        default:
            func_02080914(3, 0x10);
            func_020808c4(M2C_FIELD(&data_020c8274, u8 *, 0), M2C_FIELD(&data_020c8274, u8 *, 1));
            return;
    }
}
