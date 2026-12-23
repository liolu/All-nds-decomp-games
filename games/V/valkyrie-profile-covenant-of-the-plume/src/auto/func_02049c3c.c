#include "m2c.h"

M2C_UNK func_02049724(M2C_UNK *);                   /* extern */
extern M2C_UNK data_0209cfd8;

s32 func_02049c3c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        func_02049724(&data_0209cfd8);
        return 4;
    }
    return (*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg0 + 8)) + 0x24))((*(void **) ((u8 *) arg0 + 8)));
}
