#include "m2c.h"

M2C_UNK func_02065978();                            /* extern */
M2C_UNK func_02065fc0();                            /* extern */
M2C_UNK func_02066118();                            /* extern */
extern void *data_0226b94c;

void func_020655ec(void) {
    if (M2C_FIELD(data_0226b94c, s32 *, 0x3C4) != 0) {
        func_02066118();
        M2C_FIELD(data_0226b94c, s32 *, 0x3C4) = 0;
    }
    func_02065978();
    func_02065fc0();
}
