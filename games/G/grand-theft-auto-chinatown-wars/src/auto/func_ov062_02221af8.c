/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7564();           /* extern */
M2C_UNK func_020ad194();                      /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_ov062_022286b8;
extern M2C_UNK data_ov062_02228990;
extern M2C_UNK data_ov062_02229050;

void func_ov062_02221af8(void *arg0) {
    s32 spC[3];
    s32 sp0[3];
    s32 temp_r0;

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        temp_r0                      = M2C_FIELD(arg0, s32 *, 0x3C) + 1;
        M2C_FIELD(arg0, s32 *, 0x3C) = temp_r0;
        if (temp_r0 == 2) {
            func_020af454(arg0);
            func_020ad194(arg0 + 0x1C);
            if (M2C_FIELD(arg0, u8 *, 0x48) != 0) {
                func_020a3818(spC, &data_ov062_022286b8);
                func_020a7564(arg0 + 0x1C, spC);
                return;
            }
            func_020a3818(sp0, &data_ov062_02228990);
            func_020a7564(arg0 + 0x1C, sp0);
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov062_02229050));
    }
}
