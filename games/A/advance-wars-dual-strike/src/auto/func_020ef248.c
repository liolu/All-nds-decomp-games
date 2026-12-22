/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02023d00();                     /* extern */
extern M2C_UNK data_02186824;

void func_020ef248(void *arg0) {
    M2C_FIELD(func_02023d00(&data_02186824), s16 *, 0x40) = (s16) ((0 - (0x14 - M2C_FIELD(arg0, u8 *, 0x48))) * 2);
}
