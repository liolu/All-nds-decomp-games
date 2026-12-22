/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02004fec();      /* extern */
M2C_UNK func_0200508c();   /* extern */
M2C_UNK func_02005408();              /* extern */
extern M2C_UNK data_02101144;

u16 *func_0200ff30(void) {
    u16 *sp0;

    if (func_02004fec(&data_02101144, &sp0, 0) == 0) {
        return NULL;
    }
    func_02005408(sp0, 2);
    if (*sp0 & 0x8000) {
        return sp0;
    }
    func_0200508c(&data_02101144, sp0, 1);
    return NULL;
}
