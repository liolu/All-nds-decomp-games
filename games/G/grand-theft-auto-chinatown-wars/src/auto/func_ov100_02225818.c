/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020abeec();                       /* extern */
s32 func_020bb0cc();                  /* extern */
M2C_UNK func_020c1cbc();        /* extern */
M2C_UNK func_ov100_02225a18();           /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov100_02225818(void *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];

    if (func_020abeec(&data_021ec67c) != 0) {
        func_020a6cf8(sp24, &data_021ec67c);
        func_020a6cf8(sp18, arg0 + 0x30);
        func_020a2998(sp30, sp24, sp18);
        func_020c1cbc(sp10, sp30);
        if (func_020bb0cc(sp10, 0x190) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x58) == 0) {
                func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 1, 1, 1, 1);
                M2C_FIELD(arg0, u8 *, 0x58) = 1U;
            }
            func_ov100_02225a18(arg0, 0x14);
        }
    }
}
