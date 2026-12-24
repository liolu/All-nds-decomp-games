/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();     /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a72ac();                 /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020b61e8();       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov021_02232198;

void func_ov021_02220e1c(void *arg0) {
    s32 sp0[2];
    void **temp_r0;

    if (func_020a74d8(arg0 + 0x5C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x94) = (s32) (M2C_FIELD(arg0, s32 *, 0x94) - 0x666);
        func_020a6d30(arg0 + 0x5C, arg0 + 0x8C, 0, 0);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x94) > -0x4000) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov021_02232198));
            func_020b61e8(&data_021ebfe2, 1, sp0);
            func_01ff80e0((*(s32 *) sp0), sp0);
            return;
        }
        func_020af454(arg0);
        if (M2C_FIELD(arg0, s32 *, 0x1C) == 1) {
            temp_r0 = *M2C_FIELD(arg0, void ****, 0x48);
            if (temp_r0 != NULL) {
                M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, u32), 8)(temp_r0, (u32) (M2C_FIELD(arg0, s32 *, 0x4C) * 4) >> 2);
            }
        }
        func_020a72ac(arg0 + 0x5C, 0);
    }
}
