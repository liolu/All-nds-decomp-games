/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b7be4();                             /* extern */
M2C_UNK func_020b7d30();                 /* extern */
extern M2C_UNK data_ov064_02225f48;
extern M2C_UNK data_ov064_02226228;

void func_ov064_02222908(void *arg0) {
    s32 sp0[2];
    s32 temp_r5;

    if ((func_020a74d8(arg0 + 0x4C) != 0) && (func_020a74d8(arg0 + 0x44) != 0)) {
        func_020abcc4(sp0, arg0 + 0x44);
        temp_r5 = func_020a6c54(sp0, arg0 + 0x4C);
        func_02016c74(sp0);
        if (temp_r5 != 0) {
            if (func_020b7be4(arg0 + 0x4C) < 0x6E) {
                func_020af454(arg0);
                M2C_FIELD(arg0, s8 *, 0x25) = 1;
                func_020af480(arg0, *(PAIR8 *) (&data_ov064_02226228));
                return;
            }
            if (M2C_FIELD(arg0, u8 *, 0x24) == 0) {
                func_020b7d30(arg0 + 0x4C, 0x11);
                M2C_FIELD(arg0, u8 *, 0x24) = 1U;
            }
        } else {
            func_020af454(arg0);
            M2C_FIELD(arg0, s8 *, 0x25) = 1;
            func_020af480(arg0, *(PAIR8 *) (&data_ov064_02225f48));
        }
    }
}
