/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a0c80();                             /* extern */
void *func_020a110c();                              /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a8340(); /* extern */
M2C_UNK func_020aa654();                 /* extern */
M2C_UNK func_020aa9f0();                 /* extern */
M2C_UNK func_020aab5c();            /* extern */
s32 func_020b7be4();                          /* extern */
u32 _u32_div_f();                        /* extern */
M2C_UNK func_ov007_02221c84();                /* extern */
M2C_UNK func_ov007_02221dcc();                /* extern */
M2C_UNK func_ov007_0222249c();                /* extern */
extern M2C_UNK data_021ec7a8;
extern u32 data_027e02d0;

void func_ov007_02221738(void *arg0) {
    s32 sp14;
    s32 sp10;
    s32 var_r4;
    void *temp_r0;
    void *var_r5;
    void *var_r7;

    sp14   = 1;
    var_r4 = 0;
    sp10   = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x5AC) > 0) {
        var_r5 = arg0 + 0x88;
        var_r7 = arg0 + 0xB8;
        do {
            if ((func_020a74d8(var_r5) != 0) && (func_020a6f30(var_r5) != 0)) {
                sp10 += func_020b7be4(var_r5);
                sp14 = 0;
            } else {
                if (M2C_FIELD((arg0 + var_r4), u8 *, 0xB0) == 1) {
                    M2C_FIELD((arg0 + var_r4), s8 *, 0xB0) = 0;
                    func_020a8340(&data_021ec7a8, func_020a0c80(0x502), 0, 0x96, 0, 0, 1, 1);
                }
                func_020aa9f0(var_r7, 0);
                func_020aa654(var_r7, 0);
            }
            var_r4 += 1;
            var_r5 += 8;
            var_r7 += 0xC;
        } while (var_r4 < (s32) M2C_FIELD(arg0, u8 *, 0x5AC));
    }
    func_020aab5c(arg0 + 0x424, sp10, 0);
    if (sp14 != 0) {
        M2C_FIELD(arg0, s32 *, 0x6C) = 4;
        M2C_FIELD(arg0, s8 *, 0x435) = 0;
        return;
    }
    if ((u32) data_027e02d0 >= (u32) M2C_FIELD(arg0, u32 *, 0x42C)) {
        func_ov007_0222249c(arg0);
    }
    func_ov007_02221dcc(arg0);
    if (_u32_div_f(data_027e02d0 - M2C_FIELD(arg0, s32 *, 0x44), 0x1E) >= (u32) M2C_FIELD(arg0, u32 *, 0x430)) {
        temp_r0                      = func_020a110c();
        M2C_FIELD(temp_r0, u16 *, 6) = (u16) (M2C_FIELD(temp_r0, u16 *, 6) + 1);
        M2C_FIELD(arg0, s8 *, 0x435) = 1;
        M2C_FIELD(arg0, s32 *, 0x6C) = 4;
    }
    func_ov007_02221c84(arg0);
}
