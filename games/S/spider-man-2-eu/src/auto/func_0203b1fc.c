/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201dcd4();                            /* extern */
extern M2C_UNK data_02127050;

void *func_0203b1fc(void *arg0, s32 arg1) {
    func_0201dcd4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02127050;
    M2C_FIELD(arg0, s32 *, 0x34)   = arg1;
    return arg0;
}
