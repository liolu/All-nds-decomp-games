/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();           /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac720();      /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_ov039_022270d4;
extern M2C_UNK data_ov039_02227140;
extern M2C_UNK data_ov039_02227480;
extern M2C_UNK data_ov039_02227488;

void func_ov039_02222f74(void *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];
    s32 temp_r1;

    if (func_020a74d8(arg0 + 0x58) != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x38);
        if (temp_r1 > (s32) M2C_FIELD(arg0, s32 *, 0x44)) {
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg0, s32 *, 0x40);
            if (M2C_FIELD(arg0, u8 *, 0x2E) == 0) {
                func_020a3818(sp24, (M2C_UNK *) ((s8 *) &data_ov039_022270d4 + (0xC * M2C_FIELD(arg0, s32 *, 0x38))));
                func_020ac720(arg0 + 0x58, sp24, 0x100000);
            } else {
                func_020a3818(sp18, (M2C_UNK *) ((s8 *) &data_ov039_02227140 + (0xC * M2C_FIELD(arg0, s32 *, 0x38))));
                func_020ac720(arg0 + 0x58, sp18, 0x100000);
            }
            func_020af480(arg0, *(PAIR8 *) (&data_ov039_02227488));
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0x2E) == 0) {
            func_020a3818(spC, (M2C_UNK *) ((s8 *) &data_ov039_022270d4 + (0xC * temp_r1)));
            func_020ac720(arg0 + 0x58, spC, 0x100000);
        } else {
            func_020a3818(sp0, (M2C_UNK *) ((s8 *) &data_ov039_02227140 + (0xC * temp_r1)));
            func_020ac720(arg0 + 0x58, sp0, 0x100000);
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov039_02227480));
    }
}
