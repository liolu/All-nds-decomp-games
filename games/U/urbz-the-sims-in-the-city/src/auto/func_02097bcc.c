/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_021470fc;
extern M2C_UNK data_02148678;

void func_02097bcc(s8 arg0) {
    M2C_FIELD(&data_02148678, s8 *, 0x25) = arg0;
    M2C_FIELD(&data_021470fc, s8 *, 8)    = arg0;
}
