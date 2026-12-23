/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204ab24();                 /* extern */
M2C_UNK func_0204aeac();                            /* extern */
M2C_UNK func_0204aef4();                         /* extern */
M2C_UNK func_0204af34();                         /* extern */
M2C_UNK func_0204af5c();                      /* extern */
M2C_UNK func_0204afcc();                         /* extern */
M2C_UNK func_0204b06c();                         /* extern */
extern M2C_UNK data_020c6240;

void func_0204adf0(s32 arg0, s32 arg1, s16 arg2) {
    void *temp_r2;

    func_0204aeac();
    func_0204aef4(arg1);
    func_0204af34(arg1);
    temp_r2 = M2C_FIELD(&data_020c6240, s32 *, 0xC) + 0x10 + (arg1 * 0x590);
    if (M2C_FIELD(temp_r2, u8 *, 0x58E) == M2C_FIELD(M2C_FIELD(&data_020c6240, void **, 8), u8 *, 7)) {
        M2C_FIELD(temp_r2, u8 *, 0x58F) = (u8) (M2C_FIELD(temp_r2, u8 *, 0x58F) + 1);
        if ((u32) M2C_FIELD(temp_r2, u8 *, 0x58F) > 3U) {
            M2C_FIELD(temp_r2, s16 *, 0x58A) = 0;
            func_0204af5c(temp_r2 + 0x4C4);
            return;
        }
        goto block_4;
    }
    M2C_FIELD(temp_r2, u8 *, 0x58F) = 0U;
block_4:
    M2C_FIELD(temp_r2, u8 *, 0x58E)  = (u8) M2C_FIELD(M2C_FIELD(&data_020c6240, void **, 8), u8 *, 7);
    M2C_FIELD(temp_r2, s16 *, 0x58A) = 0x1771;
    M2C_FIELD(temp_r2, s32 *, 0x4B8) = (s32) M2C_FIELD(M2C_FIELD(&data_020c6240, void **, 8), s32 *, 0);
    M2C_FIELD(temp_r2, s8 *, 0x4B5) = (s8) ((u32) (M2C_FIELD(M2C_FIELD(&data_020c6240, void **, 8), u8 *, 4) << 0x18) >> 0x1A);
    M2C_FIELD(temp_r2, s16 *, 0x58C) = arg2;
    func_0204ab24(temp_r2 + 0x4C0, M2C_FIELD(temp_r2, s32 *, 0x4B8));
    if (((u32) (M2C_FIELD(M2C_FIELD(&data_020c6240, void **, 8), u8 *, 4) << 0x1E) >> 0x1E) == 2) {
        func_0204b06c(arg1);
        return;
    }
    func_0204afcc(arg1);
}
