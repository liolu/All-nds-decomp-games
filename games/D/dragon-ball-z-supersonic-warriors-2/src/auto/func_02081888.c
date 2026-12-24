/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0208134c();                            /* extern */
extern M2C_UNK data_020d8fd0;
extern M2C_UNK data_020d8fd8;

void func_02081888(void) {
    M2C_FIELD(&data_020d8fd0, s16 *, 0) = 0;
    M2C_FIELD(&data_020d8fd0, s16 *, 2) = -0x1B;
    M2C_FIELD(&data_020d8fd0, s16 *, 4) = 0;
    M2C_FIELD(&data_020d8fd0, s8 *, 6)  = 0;
    M2C_FIELD(&data_020d8fd0, s8 *, 7)  = 0;
    M2C_FIELD(&data_020d8fd8, s16 *, 0) = 0;
    M2C_FIELD(&data_020d8fd8, s16 *, 2) = -0x24;
    M2C_FIELD(&data_020d8fd8, s16 *, 4) = 0;
    M2C_FIELD(&data_020d8fd8, s8 *, 6)  = 0;
    M2C_FIELD(&data_020d8fd8, s8 *, 7)  = 0;
    *(s32 *) 0x04001018                 = 0;
    func_0208134c();
}
