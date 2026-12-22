/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_021079c0();           /* extern */
M2C_UNK func_0210879c();                         /* extern */
extern M2C_UNK data_022d6f58;

void func_02109388(void *arg0) {
    func_0210879c(M2C_FIELD(arg0, s32 *, 0x40));
    func_021079c0(&data_022d6f58, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
