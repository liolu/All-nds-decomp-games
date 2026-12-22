/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02039b38();                            /* extern */
M2C_UNK func_02039fbc();                            /* extern */
extern void *data_020e055c;

void func_0203a14c(s32 arg0) {
    M2C_FIELD(data_020e055c, s32 *, 4) = arg0;
    func_02039fbc();
    func_02039b38();
}
