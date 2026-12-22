/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bbfbc();   /* extern */
s32 func_020bc070();      /* extern */
M2C_UNK func_020bc444();              /* extern */
extern M2C_UNK data_0213e7f0;

u16 *func_020c0f18(void) {
    u16 *sp0;

    if (func_020bc070(&data_0213e7f0, &sp0, 0) == 0) {
        return NULL;
    }
    func_020bc444(sp0, 2);
    if (*sp0 & 0x8000) {
        return sp0;
    }
    func_020bbfbc(&data_0213e7f0, sp0, 1);
    return NULL;
}
