/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135150();                 /* extern */
M2C_UNK func_021351e4();                      /* extern */
M2C_UNK func_02135688();                      /* extern */
M2C_UNK func_02135704();                            /* extern */
M2C_UNK func_021358a0();                            /* extern */
M2C_UNK func_021358c4();                            /* extern */
M2C_UNK func_02135c20();                      /* extern */
M2C_UNK func_02136a60();                            /* extern */
extern M2C_UNK data_021f94c0;

void func_021354c4(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_021f94c0, void ***, 8);
    func_021358a0();
    func_02135c20(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_02135150(temp_r0, temp_r4);
    }
    func_021351e4(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_02135688(temp_r4 + 0x9C);
    func_021358c4();
    func_02135704();
    func_02136a60();
}
