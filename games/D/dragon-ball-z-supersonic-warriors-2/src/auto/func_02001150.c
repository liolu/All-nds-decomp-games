/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02000ff4();                            /* extern */
extern M2C_UNK data_020d5104;

s32 func_02001150(void) {
    M2C_FIELD(&data_020d5104, s16 *, 2) = 0;
    M2C_FIELD(&data_020d5104, s8 *, 1)  = 0;
    M2C_FIELD(&data_020d5104, s8 *, 0)  = 0;
    func_02000ff4();
    return 1;
}
