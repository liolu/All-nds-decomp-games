/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02097920();                         /* extern */
extern M2C_UNK data_02122720;
extern M2C_UNK data_02141120;

void func_02006ba4(void) {
    if (M2C_FIELD(&data_02141120, u8 *, 0xB05) != 1) {
        return;
    }
    func_02097920(M2C_FIELD(&data_02122720, s32 *, 0x14));
}
