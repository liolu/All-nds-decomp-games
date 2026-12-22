/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02097b58();                         /* extern */
extern M2C_UNK data_02122720;
extern M2C_UNK data_02141120;

void func_02006b60(void) {
    if (M2C_FIELD(&data_02141120, u8 *, 0xB05) != 1) {
        return;
    }
    M2C_FIELD(&data_02122720, s32 *, 0x14) = func_02097b58(0x47);
}
