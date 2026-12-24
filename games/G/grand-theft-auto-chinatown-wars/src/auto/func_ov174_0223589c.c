/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();            /* extern */
M2C_UNK func_0200c420();                 /* extern */
M2C_UNK func_02054648();                            /* extern */
M2C_UNK func_ov174_02235008();                   /* extern */
s32 func_ov174_02235438();                       /* extern */
s32 func_ov174_02235444();                       /* extern */
M2C_UNK func_ov174_022359b8();                /* extern */
extern M2C_UNK data_0217212c;

void func_ov174_0223589c(void *arg0) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;
    void *temp_r0;

    func_02054648();
    func_ov174_02235008(M2C_FIELD(arg0, s32 *, 0xA4));
    if (func_ov174_02235438(M2C_FIELD(arg0, s32 *, 0xA4)) != 0) {
        func_0200c420(M2C_FIELD(arg0, void **, 0xB0), 0);
        func_0200c420(M2C_FIELD(arg0, void **, 0xB4), 0);
        func_0200c420(M2C_FIELD(arg0, void **, 0xA8), 0);
        func_0200c420(M2C_FIELD(arg0, void **, 0xAC), 0);
    }
    if (func_ov174_02235444(M2C_FIELD(arg0, s32 *, 0xA4)) != 0) {
        func_ov174_022359b8(arg0);
    }
    if (M2C_FIELD(&data_0217212c, s32 *, 0x4C) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        if (M2C_FIELD(arg0, u8 *, 0xC4) != 0) {
            temp_r0 = M2C_FIELD(arg0, void **, 0xB8);
            var_r1  = M2C_FIELD(temp_r0, s16 *, 0x18) - 5;
            var_r2  = M2C_FIELD(temp_r0, s16 *, 0x1A) + 5;
            if (var_r1 < 0x40) {
                var_r1 = 0x80;
            }
            if ((s32) (var_r2 - 0x100) > 0x80) {
                var_r2 = 0x140;
            }
            func_0200c408(temp_r0, var_r1, var_r2);
            func_0200c420(M2C_FIELD(arg0, void **, 0xB8), 1);
            return;
        }
        M2C_FIELD(arg0, u32 *, 0xBC) = (u32) (M2C_FIELD(arg0, u32 *, 0xBC) + 1);
        if ((u32) M2C_FIELD(arg0, u32 *, 0xBC) > 0x1EU) {
            M2C_FIELD(arg0, u8 *, 0xC4)  = 1U;
            M2C_FIELD(arg0, u32 *, 0xBC) = 0U;
        }
    } else {
        M2C_FIELD(arg0, u8 *, 0xC4) = 0U;
        func_0200c420(M2C_FIELD(arg0, void **, 0xB8));
        func_0200c408(M2C_FIELD(arg0, void **, 0xB8), 0x80, 0x140);
        M2C_FIELD(arg0, u32 *, 0xBC) = 0U;
    }
}
