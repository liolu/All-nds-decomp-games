/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02058a9c();                            /* extern */
M2C_UNK func_02058e08();                            /* extern */
extern void *data_020e0658;

void func_02058eb8(s32 arg0) {
    M2C_FIELD(data_020e0658, s32 *, 8) = arg0;
    func_02058e08();
    func_02058a9c();
}
