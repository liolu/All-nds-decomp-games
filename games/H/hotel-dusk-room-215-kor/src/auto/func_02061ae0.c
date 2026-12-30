#include "m2c.h"

M2C_UNK func_0208b0f8(); /* extern */
extern M2C_UNK data_02101f88;

void func_02061ae0(void *arg0, s16 *arg1) {
    *arg1 += 1;
    func_0208b0f8(&data_02101f88, 0, (u16) M2C_FIELD(arg0, s32 *, 0x3098), 0xA00);
}
