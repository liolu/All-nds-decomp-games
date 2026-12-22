/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02097828();                     /* extern */
extern M2C_UNK data_021486a0;

void func_0209b3d4(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x48) == 0xA00) {
        func_02097828(0x13);
    } else {
        func_02097828(0x16);
    }
    M2C_FIELD(&data_021486a0, u8 *, 0x25C) = (u8) (M2C_FIELD(&data_021486a0, u8 *, 0x25C) | 8);
}
