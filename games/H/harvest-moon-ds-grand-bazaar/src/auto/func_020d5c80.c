#include "m2c.h"

M2C_UNK func_020d60c8();                 /* extern */
extern void *data_0227e240;

void func_020d5c80(s8 arg0) {
    if (arg0 == M2C_FIELD(data_0227e240, s8 *, 0x62)) {
        return;
    }
    func_020d60c8(arg0, 1);
    func_020d60c8(M2C_FIELD(data_0227e240, s8 *, 0x62), 0);
    M2C_FIELD(data_0227e240, s8 *, 0x62) = arg0;
}
