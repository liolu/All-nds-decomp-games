/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200fe80();                      /* extern */
M2C_UNK func_0200fe98();                      /* extern */
u32 func_02014b6c();         /* extern */
s32 func_ov002_020ec490();          /* extern */
extern s32 data_020a78dc;

s32 func_02011e34(void *arg0, void *arg1, s32 arg2) {
    void *temp_r1;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;

    if ((arg2 != 1) && (func_ov002_020ec490(data_020a78dc, arg1, 0) == 0)) {
        temp_r2 = M2C_FIELD(arg0, void **, 0xE0);
        if (temp_r2 != arg1) {
            if (func_02014b6c(M2C_FIELD(temp_r2, s16 *, 0x122), M2C_FIELD(temp_r2, s16 *, 0x126),
                              M2C_FIELD(arg1, s16 *, 0x122), M2C_FIELD(arg1, s16 *, 0x126),
                              0) < (u32) ((0x64 * M2C_FIELD(arg0, s8 *, 4)) + 0x63)) {
                func_ov002_020ec490(data_020a78dc, arg1, 1);
                temp_r2_2 = M2C_FIELD(arg0, void **, 0xE0);
                func_02014b6c(M2C_FIELD(temp_r2_2, s16 *, 0x122), M2C_FIELD(temp_r2_2, s16 *, 0x126),
                              M2C_FIELD(arg1, s16 *, 0x122), M2C_FIELD(arg1, s16 *, 0x126), 0);
                func_0200fe98(arg0);
                func_0200fe80(arg0);
            }
            return 0;
        }
    }
    if (((u32) (M2C_FIELD(arg0, u8 *, 0xC) << 0x1A) >> 0x1F) == 0) {
        return 0;
    }
    temp_r2_3 = M2C_FIELD(arg0, void **, 0xE0);
    if (func_02014b6c(M2C_FIELD(temp_r2_3, s16 *, 0x122), M2C_FIELD(temp_r2_3, s16 *, 0x126), M2C_FIELD(arg1, s16 *, 0x122),
                      M2C_FIELD(arg1, s16 *, 0x126), 0) > (u32) ((M2C_FIELD(arg0, s8 *, 4) * 0x64) + 0x63)) {
        temp_r1 = M2C_FIELD(arg0, void **, 0xE0);
        func_02014b6c(M2C_FIELD(temp_r1, s16 *, 0x122), M2C_FIELD(temp_r1, s16 *, 0x126), M2C_FIELD(arg1, s16 *, 0x122),
                      M2C_FIELD(arg1, s16 *, 0x126), 0);
        func_0200fe98(arg0);
        func_0200fe80(arg0);
        func_ov002_020ec490(data_020a78dc, arg1, 1);
    }
    return 1;
}
