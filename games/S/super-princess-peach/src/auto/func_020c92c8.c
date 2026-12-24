/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);     /* extern */
M2C_UNK func_020c74ec(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_020c9174(M2C_UNK);                     /* extern */
extern u16 data_0215e59c;
extern s32 data_0215e5a0;
extern M2C_UNK data_0215e5a4;
extern M2C_UNK func_020c9240;

void func_020c92c8(void) {
    if (data_0215e59c != 0) {
        return;
    }
    data_0215e59c = 1;
    func_020c9174(0);
    M2C_FIELD(&data_0215e5a4, s32 *, 0) = 0;
    M2C_FIELD(&data_0215e5a4, s32 *, 4) = 0;
    *(s16 *) 0x04000102                 = 0;
    *(s16 *) 0x04000100                 = 0;
    *(s16 *) 0x04000102                 = 0xC1;
    func_020c74ec(8, &func_020c9240);
    _Z24EnableSpecificInterruptsj(8);
    data_0215e5a0 = 0;
}
