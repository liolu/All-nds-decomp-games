/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_0206032c;

void func_0202944c(s16 arg0, s16 arg1) {
    *(s16 *) 0x05000000 = arg0;
    if (M2C_FIELD(&data_0206032c, s32 *, 0x834) != 1) {
        *(s16 *) 0x05000400 = arg1;
    }
}
