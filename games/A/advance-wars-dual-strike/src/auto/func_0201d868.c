/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02017448();                       /* extern */
extern M2C_UNK data_0218786c;

void func_0201d868(void *arg0) {
    if (func_02017448(&data_0218786c) == -1) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
