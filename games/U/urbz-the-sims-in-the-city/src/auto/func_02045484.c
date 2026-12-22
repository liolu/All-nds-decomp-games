/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020abc14();                         /* extern */
extern M2C_UNK data_02141d70;

s32 func_02045484(void) {
    if (((func_020abc14(0) != 0) && (M2C_FIELD(&data_02141d70, u16 *, 0xA) & 0xF0F)) || (func_020abc14(1) != 0)) {
        return 1;
    }
    return 0;
}
