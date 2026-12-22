/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                     /* extern */
void *func_02024000();            /* extern */
extern M2C_UNK data_02187c50;

void func_020fee2c(s16 arg0, M2C_UNK arg1) {
    func_0200b930(0x9B);
    M2C_FIELD(func_02024000(&data_02187c50, arg1), s16 *, 0x64) = arg0;
}
