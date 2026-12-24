/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);     /* extern */
M2C_UNK func_02004814(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_02006714(M2C_UNK);                     /* extern */
extern u16 data_020e56cc;
extern s32 data_020e56d0;
extern M2C_UNK data_020e56d4;
extern M2C_UNK func_020067e0;

void func_02006868(void) {
    if (data_020e56cc != 0) {
        return;
    }
    data_020e56cc = 1;
    func_02006714(0);
    M2C_FIELD(&data_020e56d4, s32 *, 0) = 0;
    M2C_FIELD(&data_020e56d4, s32 *, 4) = 0;
    *(s16 *) 0x04000102                 = 0;
    *(s16 *) 0x04000100                 = 0;
    *(s16 *) 0x04000102                 = 0xC1;
    func_02004814(8, &func_020067e0);
    _Z24EnableSpecificInterruptsj(8);
    data_020e56d0 = 0;
}
