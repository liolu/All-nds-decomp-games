#include "m2c.h"

M2C_UNK func_02024418();                         /* extern */
M2C_UNK func_02024434();                         /* extern */
extern void *data_ov006_0219506c;

s32 func_ov006_0218aeb0(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_02024418(M2C_FIELD(data_ov006_0219506c, u16 *, 0xE4));
            return 0;
        case 10:
            func_02024434(M2C_FIELD(data_ov006_0219506c, u16 *, 0xE4));
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
