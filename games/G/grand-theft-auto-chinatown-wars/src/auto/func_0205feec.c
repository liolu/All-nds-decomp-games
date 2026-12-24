/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();           /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_0200827c();                      /* extern */
M2C_UNK func_0201f894();           /* extern */
M2C_UNK func_020282cc();                      /* extern */
extern M2C_UNK data_0215e2e8;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e0154;
extern M2C_UNK data_027e03ec;

void *func_0205feec(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e2e8;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0201f894(&data_027e03ec, arg0);
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 0);
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 1);
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
    }
    func_0200827c(arg0 + 0x10);
    func_020282cc(arg0);
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
