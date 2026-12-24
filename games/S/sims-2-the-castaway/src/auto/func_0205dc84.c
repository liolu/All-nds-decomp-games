#include "m2c.h"

M2C_UNK func_02007e38(void *);                      /* extern */
M2C_UNK func_0205dce8();                            /* extern */
M2C_UNK func_0205dcec(void *);                      /* extern */
M2C_UNK func_0205e470(void *);                      /* extern */
M2C_UNK func_0205ec1c(void *);                      /* extern */
extern M2C_UNK data_020bc260;

void *func_0205dc84(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bc260;
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        func_0205dce8(arg0);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        func_02007e38(arg0 + 4);
        if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
            func_0205e470(arg0);
        }
        func_0205dcec(arg0);
        func_0205ec1c(arg0);
    }
    return arg0;
}
