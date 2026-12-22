/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02097828();                          /* extern */
extern M2C_UNK data_021486a0;

void func_02022a44(void *arg0) {
    M2C_FIELD(&data_021486a0, u8 *, 0x25C) = (u8) (M2C_FIELD(&data_021486a0, u8 *, 0x25C) | 8);
    func_02097828(M2C_FIELD(arg0, u8 *, 4));
}
