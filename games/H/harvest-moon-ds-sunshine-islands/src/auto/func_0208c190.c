#include "m2c.h"

M2C_UNK func_0205426c();           /* extern */
M2C_UNK func_0208c154();    /* extern */
extern M2C_UNK data_020c567c;

void func_0208c190(void *arg0, M2C_UNK arg1, s32 arg2) {
    func_0205426c(M2C_FIELD(arg0, s32 *, 0x18), 1, *((M2C_UNK *) ((s8 *) &data_020c567c + (arg2 * 4))));
    func_0208c154(arg0, arg1, 0x9A);
}
