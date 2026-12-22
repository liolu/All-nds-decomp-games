/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02023d00();                     /* extern */
M2C_UNK func_020dab9c();                     /* extern */
extern M2C_UNK data_0217d584;

void func_02078544(M2C_UNK arg0) {
    if (M2C_FIELD(func_02023d00(&data_0217d584), s16 *, 0x4E) == 0) {
        return;
    }
    func_020dab9c(arg0);
}
