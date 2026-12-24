/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001ff8(...);
M2C_UNK func_020a6d30(...);
M2C_UNK func_020af454(...);
M2C_UNK func_020af480(...);
s32 func_ov073_02222b98(...);
M2C_UNK func_ov073_02222cc0(...);
extern M2C_UNK data_ov073_02230818;
extern M2C_UNK data_ov073_02230888;
extern M2C_UNK data_ov073_02230958;

void func_ov073_02222bcc(s8 *arg0, u32 arg1) {
    s32 spC[3];
    s32 sp0[3];
    s32 var_r5;
    s32 var_r5_2;
    u32 temp_r0;

    func_020af454(arg0);
    M2C_FIELD(arg0, u32 *, 0x38) = (u32) (arg1);
    if (M2C_FIELD(arg0, u8 *, 0x34) == 0) {
        func_ov073_02222cc0(arg0);
        return;
    }
    temp_r0 = (u32) (M2C_FIELD(arg0, u32 *, 0x38));
    switch (temp_r0) {
        case 0:
            func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230958));
            return;
        case 1:
            var_r5 = (s32) (0);
            func_02001ff8(spC, arg0 + 0x4C);
            if ((func_ov073_02222b98(arg0, spC) != 0) && (M2C_FIELD(arg0, s32 *, 0x68) != 2)) {
                var_r5 = (s32) (1);
            }
            if (var_r5 != 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230888));
                return;
            }
            func_020a6d30(arg0 + 0x1C, arg0 + 0x4C, 0, 0);
            M2C_FIELD(arg0, s32 *, 0x68) = (s32) (2);
            return;
        case 2:
            var_r5_2 = (s32) (0);
            func_02001ff8(sp0, arg0 + 0x40);
            if ((func_ov073_02222b98(arg0, sp0) != 0) && (M2C_FIELD(arg0, s32 *, 0x68) != 0)) {
                var_r5_2 = (s32) (1);
            }
            if (var_r5_2 != 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230818));
                return;
            }
            func_020a6d30(arg0 + 0x1C, arg0 + 0x40, 0, 0);
            M2C_FIELD(arg0, s32 *, 0x68) = (s32) (0);
            return;
        case 3:
            func_ov073_02222cc0(arg0);

        default:
            return;
    }
}
}
