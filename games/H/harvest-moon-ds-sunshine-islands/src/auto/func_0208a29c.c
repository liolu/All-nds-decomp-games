#include "m2c.h"

M2C_UNK func_0202918c();                         /* extern */
extern M2C_UNK data_020c555c;

void *func_0208a29c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c555c;
    func_0202918c(M2C_FIELD(arg0, s32 *, 0xC));
    return arg0;
}
