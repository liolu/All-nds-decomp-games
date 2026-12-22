/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02000df0();                         /* extern */
extern M2C_UNK data_02141120;

s32 func_02042194(void *arg0, M2C_UNK arg1) {
    if ((func_02000df0(arg1) != 0) && (M2C_FIELD(arg0, u8 *, 0x30) == 1)) {
        return 0;
    }
    if (((s32) M2C_FIELD(&data_02141120, s8 *, 0xE) > 0xC) && (M2C_FIELD(arg0, s16 *, 0x48) == 0)) {
        return 1;
    }
    return 0;
}
