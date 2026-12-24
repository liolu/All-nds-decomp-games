/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02045d04();                            /* extern */
extern M2C_UNK data_0213641c;

void func_020446f8(void) {
    if (M2C_FIELD(&data_0213641c, s32 *, 0xC) != 0) {
        if ((s32) M2C_FIELD(&data_0213641c, s8 *, 0) < 4) {
            M2C_FIELD(&data_0213641c, s8 *, 0) = (s8) (M2C_FIELD(&data_0213641c, s8 *, 0) + 0x10);
        } else {
            M2C_FIELD(&data_0213641c, s8 *, 0) = (s8) (M2C_FIELD(&data_0213641c, s8 *, 0) - 0x10);
        }
        func_02045d04();
    }
    M2C_FIELD(&data_0213641c, s32 *, 0x14) = 1;
}
