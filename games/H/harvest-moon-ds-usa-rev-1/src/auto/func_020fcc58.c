#include "m2c.h"

M2C_UNK func_020ca170();                            /* extern */
M2C_UNK func_0212fb84(M2C_UNK *, u16);              /* extern */
extern M2C_UNK data_022c81dc;

void func_020fcc58(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        return;
    }
    func_020ca170();
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_0212fb84(&data_022c81dc, M2C_FIELD(arg0, u16 *, 0x30));
}
