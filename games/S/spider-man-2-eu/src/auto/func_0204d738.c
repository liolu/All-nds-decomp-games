/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204dc44(); /* extern */
extern M2C_UNK data_02129b80;

void *func_0204d738(void *arg0, M2C_UNK arg1, void *arg2) {
    func_0204dc44(arg0, arg1, M2C_FIELD(arg2, s32 *, 0), M2C_FIELD(arg2, s32 *, 4), M2C_FIELD(arg2, s32 *, 8),
                  M2C_FIELD(arg2, s32 *, 0xC));
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02129b80;
    M2C_FIELD(arg0, s32 *, 0x1C)   = -1;
    M2C_FIELD(arg0, s32 *, 0x20)   = -1;
    return arg0;
}
