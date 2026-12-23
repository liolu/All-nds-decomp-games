/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206d21c();                      /* extern */
M2C_UNK func_0206d4c0();                 /* extern */
s32 func_0206d584();                     /* extern */
M2C_UNK func_0206de70();  /* extern */
M2C_UNK func_0206de8c();       /* extern */
s32 func_02070c20();                     /* extern */
M2C_UNK func_02070c34();                 /* extern */
M2C_UNK func_02070d4c();        /* extern */
M2C_UNK func_02070df0();      /* extern */
M2C_UNK func_02071dc8();                      /* extern */
M2C_UNK func_02071de4();  /* extern */
extern M2C_UNK data_020ad528;
extern M2C_UNK data_020ad534;

void func_02071e7c(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r6;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x1C);
    temp_r6 = M2C_FIELD(temp_r4, s32 *, 0x24);
    func_02070d4c(arg0, arg1, 0);
    func_02070df0(arg0, &data_020ad528, 1);
    func_02070df0(arg0, &data_020ad534, 2);
    func_02070c34(arg0, 0x3D);
    func_02071dc8(arg0);
    func_02070c34(arg0, 0x2C);
    func_02071dc8(arg0);
    if (func_02070c20(arg0, 0x2C) != 0) {
        func_02071dc8(arg0);
    } else {
        func_0206de8c(temp_r4, 1, M2C_FIELD(temp_r4, s32 *, 0x24), func_0206d584(temp_r4, 1));
        func_0206d4c0(temp_r4, 1);
    }
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x24);
    temp_r2 = temp_r0 - 3;
    func_0206de70(temp_r4, 0xD, temp_r2, temp_r2, temp_r0 - 1);
    func_0206d21c(temp_r4);
    func_02071de4(arg0, temp_r6, arg2, 3, 1);
}
