#include "m2c.h"

M2C_UNK func_0208bbf0(); /* extern */
extern M2C_UNK data_02105024;

void func_02061e08(void *arg0, s16 *arg1) {
    *arg1 += 1;
    func_0208bbf0(&data_02105024, 0, (u16) M2C_FIELD(arg0, s32 *, 0x3098), 0xA00);
}
