#include "m2c.h"

s32 func_02015cd8();                                /* extern */
M2C_UNK func_02016c84(M2C_UNK);                     /* extern */
s32 func_02016dcc();                                /* extern */
M2C_UNK func_02017f28(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_02059d7c(M2C_UNK);                     /* extern */
M2C_UNK func_0205ae40(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0205b074(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0205b144();                            /* extern */
s32 func_0205b3e8();                                /* extern */
extern s32 data_020f2e98;

void func_020b87e8(void) {
    switch (data_020f2e98) {                        /* irregular */
        case 0:
            if (func_02016dcc() == 0) {
                func_0205b074(7, 8);
                func_0205ae40(7, 1, 8, 0);
                func_0205b144();
                data_020f2e98 += 1;
            }
            break;
        case 1:
            if (func_0205b3e8() == 0) {
                data_020f2e98 += 1;
                func_02016c84(0);
            }
            break;
        case 2:
            if (func_02016dcc() == 0) {
                func_02059d7c(4);
            }
            break;
    }
    if (func_02015cd8() != 0) {
        return;
    }
    func_02017f28(2, 0x1B58, 0, 0, 0x3F800000, 0, 0);
    func_02017f28(2, 0x1BBC, 0, 0, 0x3F800000, 0, 0);
}
