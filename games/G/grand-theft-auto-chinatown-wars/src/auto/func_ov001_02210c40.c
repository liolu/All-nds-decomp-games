/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0213506c(); /* extern */
extern M2C_UNK data_ov001_0221a660;
extern void *data_ov001_0221d924;

void func_ov001_02210c40(M2C_UNK arg0) {
    void *temp_r3;

    temp_r3 = data_ov001_0221d924 + 0x4C8;
    func_0213506c(arg0, &data_ov001_0221a660, M2C_FIELD(data_ov001_0221d924, u8 *, 0x4C8), M2C_FIELD(temp_r3, u8 *, 1),
                  (s32) M2C_FIELD(temp_r3, u8 *, 2), (s32) M2C_FIELD(temp_r3, u8 *, 3));
}
