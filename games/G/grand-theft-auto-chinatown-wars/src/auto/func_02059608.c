/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_02001870();                      /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_0201f894();           /* extern */
M2C_UNK func_020282cc();                      /* extern */
extern M2C_UNK data_0215e2c8;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e03ec;

void *func_02059608(void *arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e2c8;
    temp_r1                        = M2C_FIELD(arg0, s32 *, 0x114);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x114) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0201f894(&data_027e03ec, arg0);
    }
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x134), arg0 + 0x134);
    func_020282cc(arg0);
    func_02001870(arg0);
    return arg0;
}
