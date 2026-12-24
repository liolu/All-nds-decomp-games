/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02030558(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_020305b8(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_021364b0;
extern M2C_UNK data_0213714c;

void func_02045bb4(s32 arg0, M2C_UNK arg1) {
    switch (arg0) {                                 /* irregular */
        case 0:
            if (M2C_FIELD(&data_021364b0, s32 *, 0x28) != 0) {
                return;
            }
            func_02030558(&data_0213714c, 0, 0x80, -0xC, 1, 0x14, 0, 0);
            func_02030558(&data_0213714c, 1, 0x80, -0x10, 1, 0x14, 0, 0);
            M2C_FIELD(&data_021364b0, s32 *, 0x28) = 1;
            return;
        case 1:
            if (M2C_FIELD(&data_021364b0, s32 *, 0x28) != 1) {
                return;
            }
            func_020305b8(&data_0213714c, 1, arg1, 0);
            func_02030558(&data_0213714c, 0, 0x80, 0xC, 1, 0x14, 0, 0);
            func_02030558(&data_0213714c, 1, 0x80, 8, 1, 0x14, 0, 0);
            M2C_FIELD(&data_021364b0, s32 *, 0x28) = 0;
            return;
    }
}
