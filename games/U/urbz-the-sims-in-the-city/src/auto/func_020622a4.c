/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();                /* extern */
extern M2C_UNK data_02141120;

s32 func_020622a4(void *arg0) {
    M2C_FIELD(&data_02141120, s8 *, 0x111) = 0;
    func_02000e20(M2C_FIELD(arg0, s32 *, 0x24), 1);
    M2C_FIELD(&data_02141120, s8 *, 0xA6E) = -1;
    return 2;
}
