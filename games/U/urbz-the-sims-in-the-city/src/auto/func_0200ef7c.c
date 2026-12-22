/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02097b58();                         /* extern */
extern M2C_UNK data_02122780;
extern M2C_UNK data_02141120;

void func_0200ef7c(void) {
    if (M2C_FIELD(&data_02141120, u8 *, 0xB05) != 0) {
        return;
    }
    M2C_FIELD(&data_02122780, s32 *, 8) = func_02097b58(0x48);
}
