/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02010e6c();                 /* extern */
extern s32 data_020ca580;

void func_0200e8ec(void *arg0) {
    func_02010e6c(data_020ca580 + 0x3F90 + (M2C_FIELD(arg0, s16 *, 0x6C) * 0x10), arg0 + 0x78);
}
