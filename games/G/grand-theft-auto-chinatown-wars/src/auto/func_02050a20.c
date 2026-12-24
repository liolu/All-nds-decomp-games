/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_02001870();                      /* extern */
M2C_UNK func_02002968();                      /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_02060860();                      /* extern */
M2C_UNK func_02060fd4();                      /* extern */
extern M2C_UNK data_0215e1ec;
extern M2C_UNK data_027e0118;

void *func_02050a20(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e1ec;
    temp_r1                        = M2C_FIELD(arg0, s32 *, 0xCFC);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0xCFC) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0xCF8);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
        M2C_FIELD(arg0, s32 *, 0xCF8) = 0;
    }
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0xD48), arg0 + 0xD48);
    func_02060860(arg0 + 0xC80);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0xC68), arg0 + 0xC68);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0xC60), arg0 + 0xC60);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0xC58), arg0 + 0xC58);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0xC50), arg0 + 0xC50);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0xC48), arg0 + 0xC48);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0xC40), arg0 + 0xC40);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0xC38), arg0 + 0xC38);
    func_02002968(arg0 + 0xC2C);
    func_02002968(arg0 + 0xC28);
    func_02060fd4(arg0 + 0xC);
    func_02001870(arg0);
    return arg0;
}
