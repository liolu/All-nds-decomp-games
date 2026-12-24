/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135150();                 /* extern */
M2C_UNK func_021351e4();                      /* extern */
M2C_UNK func_021354c4();                            /* extern */
M2C_UNK func_021355e8();                      /* extern */
M2C_UNK func_02135688();                      /* extern */
M2C_UNK func_02135704();                            /* extern */
M2C_UNK func_021358a0();                            /* extern */
M2C_UNK func_021358c4();                            /* extern */
M2C_UNK func_02135c20();                      /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
extern M2C_UNK data_021f94c0;

void func_02135508(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_021366d4();
    if (M2C_FIELD(&data_021f94c0, s32 *, 0x28) == arg0) {
        func_021354c4();
    }
    func_021358a0();
    func_02135c20(arg0);
    func_021355e8(arg0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_02135150(temp_r0, arg0);
    }
    func_021351e4(arg0);
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    func_02135688(arg0 + 0x9C);
    func_021358c4();
    func_021366e8(temp_r4);
    func_02135704();
}
