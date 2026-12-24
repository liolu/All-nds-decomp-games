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
extern M2C_UNK data_ov056_0222b454;
extern M2C_UNK data_ov056_0222b5c8;
extern M2C_UNK data_ov056_0222b640;
extern M2C_UNK data_ov056_0222ba78;
extern M2C_UNK data_ov056_0222ba80;
extern M2C_UNK data_ov056_0222bad0;
extern M2C_UNK data_ov056_0222bd08;

void func_ov056_02224b10(void *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];
    s32 temp_r1;
    s32 temp_r3;

    if (func_020a74d8(arg0 + 0x64) != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x44);
        if (temp_r1 > (s32) M2C_FIELD(arg0, s32 *, 0x54)) {
            M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg0, s32 *, 0x50);
            if (M2C_FIELD(arg0, u8 *, 0x31) == 0) {
                func_020a3818(sp24, (M2C_UNK *) ((s8 *) &data_ov056_0222b454 + (0xC * M2C_FIELD(arg0, s32 *, 0x44))));
                func_020ac720(arg0 + 0x64, sp24, 0x100000);
                func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b640));
                return;
            }
            temp_r3 = M2C_FIELD(arg0, s32 *, 0x44);
            if (temp_r3 == 9) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222bad0));
                return;
            }
            func_020a3818(sp18, (M2C_UNK *) ((s8 *) &data_ov056_0222b454 + (0xC * temp_r3)));
            func_020ac720(arg0 + 0x64, sp18, 0x100000);
            func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222bd08));
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0x31) == 0) {
            func_020a3818(spC, (M2C_UNK *) ((s8 *) &data_ov056_0222b454 + (0xC * temp_r1)));
            func_020ac720(arg0 + 0x64, spC, 0x100000);
            func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b5c8));
            return;
        }
        if (temp_r1 == 9) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222ba78));
            return;
        }
        func_020a3818(sp0, (M2C_UNK *) ((s8 *) &data_ov056_0222b454 + (0xC * temp_r1)));
        func_020ac720(arg0 + 0x64, sp0, 0x100000);
        func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222ba80));
    }
}
