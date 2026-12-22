/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02070900();           /* extern */
M2C_UNK func_02071008();                         /* extern */
extern M2C_UNK data_02134678;

void func_02071b3c(void *arg0) {
    func_02071008(M2C_FIELD(arg0, s32 *, 0x40));
    func_02070900(&data_02134678, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
