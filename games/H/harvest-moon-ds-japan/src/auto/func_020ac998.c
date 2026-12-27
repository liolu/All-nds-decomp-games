/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020aca04();                     /* extern */
s32 func_020ad038();                         /* extern */
extern void **data_021c3f14;

s32 func_020ac998(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_020ad038(M2C_FIELD(arg0, s16 *, 0), M2C_FIELD(arg0, s8 *, 2));
    if (temp_r0 == -1) {
        return 0;
    }
    M2C_FIELD(*data_021c3f14, M2C_UNK(**)(void **, s32, M2C_UNK, M2C_UNK), 0x14)(data_021c3f14, temp_r0, 0x5C, arg1);
    func_020aca04(temp_r0, M2C_FIELD(arg0, s8 *, 2));
    return 1;
}
