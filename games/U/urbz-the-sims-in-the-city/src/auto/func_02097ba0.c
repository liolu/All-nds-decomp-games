/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020953d4();                            /* extern */
extern M2C_UNK data_021470fc;
extern M2C_UNK data_02148678;

void func_02097ba0(s8 arg0) {
    M2C_FIELD(&data_02148678, s8 *, 0x24) = arg0;
    func_020953d4();
    M2C_FIELD(&data_021470fc, s8 *, 9) = arg0;
}
