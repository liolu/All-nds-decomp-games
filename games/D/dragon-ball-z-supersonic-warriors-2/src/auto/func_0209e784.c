/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008798();                            /* extern */
extern M2C_UNK data_020d93fc;

void func_0209e784(void) {
    if (M2C_FIELD(&data_020d93fc, s32 *, 0) != 0) {
        func_02008798();
        M2C_FIELD(&data_020d93fc, s32 *, 0) = 0;
    }
    if (M2C_FIELD(&data_020d93fc, s32 *, 4) != 0) {
        func_02008798();
        M2C_FIELD(&data_020d93fc, s32 *, 4) = 0;
    }
    if (M2C_FIELD(&data_020d93fc, s32 *, 8) == 0) {
        return;
    }
    func_02008798();
    M2C_FIELD(&data_020d93fc, s32 *, 8) = 0;
}
