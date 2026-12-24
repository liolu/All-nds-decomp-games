/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();           /* extern */
M2C_UNK func_020ad0d0();       /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b7be4();                             /* extern */
M2C_UNK func_020b7e04();      /* extern */
M2C_UNK func_ov053_02222a10();                /* extern */
extern M2C_UNK data_ov053_022261c0;
extern M2C_UNK data_ov053_022263c8;

void func_ov053_02222da0(void *arg0) {
    s32 sp8[3];
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0x5C) != 0) {
        temp_r0                      = func_020b7be4(arg0 + 0x5C);
        M2C_FIELD(arg0, s32 *, 0x2C) = temp_r0;
        if (temp_r0 < 0x50) {
            func_020af454(arg0);
            M2C_FIELD(arg0, s8 *, 0x24) = 0;
            func_ov053_02222a10(arg0);
            func_020a3818(sp8, &data_ov053_022261c0);
            func_020b7e04(arg0 + 0x5C, sp8, 0);
            func_020abcc4(sp0, arg0 + 0x54);
            temp_r5 = func_020a74d8(sp0);
            func_02016c74(sp0);
            if (temp_r5 != 0) {
                func_020ad0d0(arg0 + 0x54, 1, 0, 1);
            }
            func_020af480(arg0, *(PAIR8 *) (&data_ov053_022263c8));
        }
    }
}
