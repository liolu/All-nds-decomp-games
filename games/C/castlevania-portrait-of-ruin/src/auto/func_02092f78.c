/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0208a45c();           /* extern */
M2C_UNK func_02092120();                         /* extern */
extern M2C_UNK data_021c8bf0;

void func_02092f78(void *arg0) {
    func_02092120(M2C_FIELD(arg0, s32 *, 0x40));
    func_0208a45c(&data_021c8bf0, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
