/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020537bc();                      /* extern */
extern M2C_UNK data_02102a34;
extern M2C_UNK data_02128fac;

void *func_0204c254(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02102a34;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02128fac;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) *arg1;
    func_020537bc(arg0 + 8);
    return arg0;
}
