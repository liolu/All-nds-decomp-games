#include "m2c.h"

M2C_UNK func_02029d7c();           /* extern */
M2C_UNK func_0202ab40();                         /* extern */
extern M2C_UNK data_0213bb88;

void func_0202b8e0(void *arg0) {
    func_0202ab40(M2C_FIELD(arg0, s32 *, 0x40));
    func_02029d7c(&data_0213bb88, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
