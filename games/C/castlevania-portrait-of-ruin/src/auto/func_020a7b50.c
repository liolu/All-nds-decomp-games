/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209c37c();   /* extern */
s32 func_0209c430();      /* extern */
M2C_UNK func_0209c830();              /* extern */
extern M2C_UNK data_021cc7f0;

u16 *func_020a7b50(void) {
    u16 *sp0;

    if (func_0209c430(&data_021cc7f0, &sp0, 0) == 0) {
        return NULL;
    }
    func_0209c830(sp0, 2);
    if (*sp0 & 0x8000) {
        return sp0;
    }
    func_0209c37c(&data_021cc7f0, sp0, 1);
    return NULL;
}
