/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                         /* extern */
M2C_UNK func_0208978c();                            /* extern */
extern M2C_UNK data_022ce0f0;

void func_02088f00(s8 arg0) {
    func_0200b930(0x10002);
    M2C_FIELD(&data_022ce0f0, s8 *, 0x45B) = arg0;
    func_0208978c();
}
