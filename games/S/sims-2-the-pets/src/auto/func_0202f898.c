/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202f898(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x24);
    if (temp_r0 == NULL) {
        return 0;
    }
    return M2C_FIELD(*temp_r0, s32(**)(void **, s32, M2C_UNK, M2C_UNK), 0x10)(temp_r0, M2C_FIELD(arg0, s32 *, 0x28), arg2,
                                                                              arg1);
}
