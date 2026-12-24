#include "m2c.h"

M2C_UNK func_0201c088(s32);                         /* extern */
M2C_UNK func_0208cc0c(s32, M2C_UNK);                /* extern */
M2C_UNK func_0208cd3c(s32, M2C_UNK);                /* extern */
extern s32 data_020f0f08;

void func_0205ccd4(void) {
    func_0208cd3c(data_020f0f08 + 0x1704, 0);
    func_0208cc0c(data_020f0f08 + 0x1704, 0);
    func_0201c088(data_020f0f08);
}
