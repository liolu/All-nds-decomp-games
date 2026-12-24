/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_02052f54();         /* extern */
M2C_UNK func_0209ad90();              /* extern */
extern M2C_UNK data_02178120;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021eb1d4;
extern M2C_UNK data_021eb854;
extern M2C_UNK data_027e0118;

void func_ov003_02221a74(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x570);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x570) = 0;
    }
    if ((M2C_FIELD(&data_021eb854, u8 *, 5) == 0) || (M2C_FIELD(arg0, s32 *, 0x1C) == 0)) {
        func_0209ad90(&data_021eb1d4, 1);
    } else if (M2C_FIELD(&data_021eb854, u8 *, 0x16) != 0) {
        M2C_FIELD(&data_021eb854, u8 *, 0x16) = 0U;
        func_0209ad90(&data_021eb1d4, 1);
    } else if (M2C_FIELD(&data_02178120, u8 *, 0x17) != 0) {
        func_02052f54(&data_021e1a3c, 6, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = 7;
}
