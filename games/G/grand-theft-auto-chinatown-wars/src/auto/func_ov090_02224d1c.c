/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_020a8108(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020aa740();                   /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_ov090_02224c50();                /* extern */
M2C_UNK func_ov090_02224e10();                /* extern */
M2C_UNK func_ov090_02224ec8();                      /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov090_02224d1c(void *arg0, u32 arg1, s32 arg2) {
    s32 sp1C[3];
    s32 sp10[3];
    u32 temp_r0;

    M2C_FIELD(arg0, u32 *, 0xB6C) = arg1;
    func_ov090_02224ec8(arg0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0xB6C);
    switch (temp_r0) {
        case 0:
            func_020a80cc(&data_021ec7a8, 1);
            func_ov090_02224e10(arg0);
            func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xD2, 0, 0, 1, 1);
            return;
        case 1:
            func_ov090_02224c50(arg0);
            func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 0, 0, 1, 1);
            return;
        case 2:
            func_020a80cc(&data_021ec7a8, 1);
            func_020aa740(sp10);
            func_02001ff8(sp1C, arg2);
            func_020a8108(&data_021ec7a8, sp1C, 0, 0x4C3, 5, sp10);
            func_020aa800(sp10);
            func_020a8364(&data_021ec7a8, 0x4CB, 0, 0xD2, 0, 0, 1, 1);
            return;
        case 3:
            func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 0, 0, 1, 1);
        /* fallthrough */
        default:
            return;
    }
}
