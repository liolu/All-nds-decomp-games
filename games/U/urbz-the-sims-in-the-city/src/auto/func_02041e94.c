/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02034fa4();                         /* extern */
M2C_UNK func_02034ff4();            /* extern */
extern M2C_UNK data_02141120;

s32 func_02041e94(void) {
    if (func_02034fa4(0x1B) == 1) {
        M2C_FIELD(&data_02141120, s32 *, 0xAF0) = 0x168;
        M2C_FIELD(&data_02141120, s8 *, 0xAF6)  = 3;
        func_02034ff4(0x1B, 0);
    }
    return 1;
}
