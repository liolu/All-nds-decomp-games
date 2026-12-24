/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);     /* extern */
M2C_UNK func_02004f74(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_02007564(M2C_UNK);                     /* extern */
extern u16 data_02035670;
extern s32 data_02035674;
extern M2C_UNK data_02035678;
extern M2C_UNK func_02007630;

void func_020076b8(void) {
    if (data_02035670 != 0) {
        return;
    }
    data_02035670 = 1;
    func_02007564(0);
    M2C_FIELD(&data_02035678, s32 *, 0) = 0;
    M2C_FIELD(&data_02035678, s32 *, 4) = 0;
    *(s16 *) 0x04000102                 = 0;
    *(s16 *) 0x04000100                 = 0;
    *(s16 *) 0x04000102                 = 0xC1;
    func_02004f74(8, &func_02007630);
    _Z24EnableSpecificInterruptsj(8);
    data_02035674 = 0;
}
