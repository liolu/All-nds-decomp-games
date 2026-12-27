#include "m2c.h"

M2C_UNK func_02000dec();           /* extern */
M2C_UNK func_02010bcc();                         /* extern */
extern M2C_UNK data_020e7ea8;

void func_02011888(void *arg0) {
    func_02010bcc(M2C_FIELD(arg0, s32 *, 0x40));
    func_02000dec(&data_020e7ea8, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
