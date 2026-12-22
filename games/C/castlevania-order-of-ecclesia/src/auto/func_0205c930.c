#include "m2c.h"

s32 func_0205c464();                                /* extern */
M2C_UNK func_0205c618();                     /* extern */
extern M2C_UNK data_020ffc58;

void func_0205c930(M2C_UNK arg0) {
    if ((func_0205c464() == 0) && (M2C_FIELD(&data_020ffc58, u8 *, 0xB38) == 0)) {
        func_0205c618(arg0);
    }
}
