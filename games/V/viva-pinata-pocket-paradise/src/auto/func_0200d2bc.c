/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208c088();         /* extern */
extern M2C_UNK data_020bb4c8;
extern M2C_UNK data_020bb4d4;

void func_0200d2bc(void) {
    M2C_FIELD(&data_020bb4c8, s32 *, 0) = 0;
    M2C_FIELD(&data_020bb4c8, s32 *, 4) = 0;
    M2C_FIELD(&data_020bb4c8, s32 *, 8) = 0;
    func_0208c088(&data_020bb4d4, 0, 0xB);
}
