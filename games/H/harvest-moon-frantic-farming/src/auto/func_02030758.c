#include "m2c.h"

s32 func_0202bf94();      /* extern */
M2C_UNK func_0202c038();   /* extern */
M2C_UNK func_0202c2f8();              /* extern */
extern M2C_UNK data_02103048;

u16 *func_02030758(void) {
    u16 *sp0;

    if (func_0202bf94(&data_02103048, &sp0, 0) == 0) {
        return NULL;
    }
    func_0202c2f8(sp0, 2);
    if (*sp0 & 0x8000) {
        return sp0;
    }
    func_0202c038(&data_02103048, sp0, 1);
    return NULL;
}
