#include "m2c.h"

M2C_UNK func_01ff8e34();                            /* extern */
M2C_UNK func_01ff8f68();                            /* extern */
M2C_UNK func_02016b54(); /* extern */
extern M2C_UNK data_020a8380;

void func_02016c70(void) {
    func_01ff8e34();
    func_02016b54(0, 0, 0, 0, 0, 0, 1, 0);
    M2C_FIELD(&data_020a8380, s32 *, 8) = -1;
    func_01ff8f68();
    *(s32 *) 0x040004A4 = 0x3F1F00C0;
}
