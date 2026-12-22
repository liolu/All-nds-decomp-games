/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02031b1c();                /* extern */
s32 func_02077d44();     /* extern */
extern M2C_UNK data_02139d3c;

void func_02034bd4(void *arg0) {
    if (func_02077d44(&data_02139d3c, 2, 1) == 0) {
        return;
    }
    func_02031b1c(M2C_FIELD(arg0, s32 *, 4), 4);
}
