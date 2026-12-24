/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200be2c();                          /* extern */
M2C_UNK func_0200c384();                 /* extern */
M2C_UNK func_0200c3dc();                 /* extern */
M2C_UNK func_0200c408();            /* extern */
M2C_UNK func_0200c420();                 /* extern */
M2C_UNK func_0200c49c();                 /* extern */
M2C_UNK func_020538f4();                            /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_ov178_02235ba8();                /* extern */
M2C_UNK func_ov178_02235c00();                /* extern */
extern M2C_UNK data_021e273c;
extern M2C_UNK data_021ec7a8;
extern s32 data_027e02cc;

void func_ov178_022354a4(void *arg0, void *arg1) {
    s16 temp_r2;
    s32 temp_r0;
    s32 var_r0;
    s32 var_r6;
    void *temp_r0_2;
    void *temp_r3;

    func_020538f4();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xE0);
    switch (temp_r0) {                              /* irregular */
        case 0:
            var_r6 = 0;
            if ((M2C_FIELD(arg0, u8 *, 0xD8) != 0) && ((s32) M2C_FIELD(arg1, s16 *, 0xC) > 0x62) &&
                ((s32) M2C_FIELD(arg1, s16 *, 0xC) < (s32) (func_0200be2c(M2C_FIELD(arg0, void **, 0xA8)) + 0x62))) {
                temp_r2 = M2C_FIELD(arg1, s16 *, 0xE);
                if ((s32) temp_r2 > 0x1C) {
                    temp_r0_2 = M2C_FIELD(arg0, void **, 0xA8);
                    if ((s32) temp_r2 < (s32) (M2C_FIELD(temp_r0_2, u8 *, 0x15) + 0x1C)) {
                        func_0200c408(temp_r0_2, 0x62, 0x11C);
                        M2C_FIELD(arg0, s32 *, 0xE0) = 1;
                        func_0200c384(M2C_FIELD(arg0, void **, 0xAC), 0);
                        func_0200c420(M2C_FIELD(arg0, void **, 0xAC), 0);
                        if (M2C_FIELD(arg0, u8 *, 0xE5) == 0) {
                            func_0200c384(M2C_FIELD(arg0, void **, 0xC4), 1);
                        }
                        if (M2C_FIELD(arg0, u8 *, 0xE6) == 0) {
                            func_0200c384(M2C_FIELD(arg0, void **, 0xC8), 1);
                        }
                        func_020a8444(&data_021ec7a8);
                        func_020a8364(&data_021ec7a8, 0x14E, 0, 0, 1, 1, 0, 1);
                        var_r6 = 1;
                        func_ov178_02235ba8(arg0);
                    }
                }
            }
            if (var_r6 == 0) {
                temp_r3 = M2C_FIELD(arg0, void **, 0xA8);
                func_0200c408(M2C_FIELD(arg0, void **, 0xAC), M2C_FIELD(temp_r3, s16 *, 0x18),
                              M2C_FIELD(temp_r3, s16 *, 0x1A));
            }
            break;
        case 4:
            if ((M2C_FIELD(arg0, u8 *, 0xD8) != 0) && (M2C_FIELD(&data_021e273c, s32 *, 0x20) == 0) &&
                ((s32) (M2C_FIELD(arg1, s16 *, 0xC) - M2C_FIELD(arg1, s16 *, 8)) > 0xA)) {
                var_r0 = M2C_FIELD(arg1, s16 *, 0xA) - M2C_FIELD(arg1, s16 *, 0xE);
                if (var_r0 <= 0) {
                    var_r0 = 0 - var_r0;
                }
                if (var_r0 < 0x14) {
                    M2C_FIELD(arg0, s32 *, 0xE0) = 5;
                    M2C_FIELD(arg0, s32 *, 0xDC) = (s32) data_027e02cc;
                    func_0200c3dc(M2C_FIELD(arg0, void **, 0xA8), M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0xA0);
                    func_0200c384(M2C_FIELD(arg0, void **, 0xB0), 0);
                    func_0200c420(M2C_FIELD(arg0, void **, 0xB0), 0);
                    func_020a8444(&data_021ec7a8);
                    func_0200c384(M2C_FIELD(arg0, void **, 0xD4), 1);
                    func_0200c49c(M2C_FIELD(arg0, void **, 0xD4), 0xA);
                    func_ov178_02235c00(arg0);
                }
            }
            break;
    }
    M2C_FIELD(arg0, u8 *, 0xD8) = 0U;
}
