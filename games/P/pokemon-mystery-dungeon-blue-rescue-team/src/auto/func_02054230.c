/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02054018();                            /* extern */
M2C_UNK func_02054128();                            /* extern */
extern void *data_020e0630;

void func_02054230(s32 arg0) {
    M2C_FIELD(data_020e0630, s32 *, 4) = arg0;
    func_02054128();
    func_02054018();
}
