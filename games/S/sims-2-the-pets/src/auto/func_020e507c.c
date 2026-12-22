/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020e4494();                         /* extern */
M2C_UNK func_020e8c08();           /* extern */
extern M2C_UNK data_0214cbf0;

void func_020e507c(void *arg0) {
    func_020e4494(M2C_FIELD(arg0, s32 *, 0x40));
    func_020e8c08(&data_0214cbf0, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
