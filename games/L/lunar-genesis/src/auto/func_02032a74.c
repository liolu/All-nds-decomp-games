/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0202ef88(s32, s32);                    /* extern */
extern s32 data_020aca84;

void func_02032a74(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xE0);
    func_0202ef88(data_020aca84, M2C_FIELD((arg0 + (M2C_FIELD(temp_r4, u16 *, 2) * 4)), s32 *, 0x270));
    M2C_FIELD(arg0, void **, 0xE0) = (void *) (temp_r4 + 4);
}
