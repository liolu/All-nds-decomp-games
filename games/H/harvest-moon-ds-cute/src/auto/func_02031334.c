#include "m2c.h"

M2C_UNK func_020294b8(void *);                      /* extern */
M2C_UNK func_02029610();                            /* extern */
M2C_UNK func_0202988c(void *);                      /* extern */
M2C_UNK func_02031390(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02031464(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020316e0(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_02031334(void *arg0) {
    func_02029610();
    M2C_FIELD(arg0, s32 *, 0xa3dc) = 0;
    func_02031390(arg0, 2, 1);
    func_02031464(arg0, 0, 8);
    func_0202988c(arg0);
    func_020294b8(arg0);
    func_020316e0(arg0, 0, 8);
}
