/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0205e040(M2C_UNK *, u16, s32);         /* extern */
extern M2C_UNK data_02137e38;

void func_02034900(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xE0);
    func_0205e040(&data_02137e38, M2C_FIELD(temp_r4, u16 *, 2), 0 - M2C_FIELD(temp_r4, u16 *, 4));
    M2C_FIELD(arg0, void **, 0xE0) = (void *) (temp_r4 + 8);
}
