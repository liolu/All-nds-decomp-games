#include "m2c.h"

M2C_UNK func_02010c70();                         /* extern */
M2C_UNK func_02010da8();                         /* extern */
M2C_UNK func_020175ec();                /* extern */
M2C_UNK func_02090b30();                      /* extern */
M2C_UNK func_0209e4f0();                      /* extern */
extern s32 data_020e2a9c;

void func_020bf2e4(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x94);
    if (temp_r0 != 0) {
        func_020175ec(temp_r0, 0x08000001);
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
    }
    func_020175ec(M2C_FIELD(arg0, s32 *, 0x98), 0x08000001);
    data_020e2a9c = 0x07000003;
    temp_r5       = M2C_FIELD(arg0, s32 *, 0x80);
    if (temp_r5 != 0) {
        func_02010c70(temp_r5);
        func_02010da8(temp_r5);
    }
    data_020e2a9c = 0x07000003;
    temp_r5_2     = M2C_FIELD(arg0, s32 *, 0x84);
    if (temp_r5_2 != 0) {
        func_02010c70(temp_r5_2);
        func_02010da8(temp_r5_2);
    }
    data_020e2a9c = 0x08000000;
    func_02010da8(M2C_FIELD(arg0, s32 *, 0x9C));
    data_020e2a9c = 0x08000000;
    func_02010da8(M2C_FIELD(arg0, s32 *, 0xA0));
    func_0209e4f0(arg0 + 0x54);
    func_02090b30(arg0);
}
