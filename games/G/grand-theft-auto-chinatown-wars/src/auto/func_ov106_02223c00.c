/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov106_02223358();                          /* extern */
M2C_UNK func_ov106_022235c8();           /* extern */
s32 func_ov106_02223cb8();                          /* extern */
M2C_UNK func_ov106_02223ccc();                      /* extern */
M2C_UNK func_ov106_022248e8();                /* extern */
s32 func_ov106_02224a44();               /* extern */
M2C_UNK func_ov106_02224a90();           /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov106_02226328;

void func_ov106_02223c00(void *arg0) {
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r5;

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov106_02226328));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
    func_ov106_022248e8(arg0);
    if ((M2C_FIELD(arg0, u8 *, 0x5E8) == 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x5E4) > (s32) M2C_FIELD(arg0, s32 *, 0x5F8))) {
        M2C_FIELD(arg0, u8 *, 0x5E8) = 1U;
        func_ov106_02224a90(arg0, M2C_FIELD(arg0, s32 *, 0x5F8));
    }
    if ((M2C_FIELD(arg0, s32 *, 0x5F8) != 4) && ((s32) M2C_FIELD(arg0, s32 *, 0x5EC) < func_ov106_02223cb8())) {
        temp_r0 = func_ov106_02224a44(arg0, M2C_FIELD(arg0, s32 *, 0x5F8));
        if (temp_r0 >= 0) {
            func_ov106_022235c8(arg0, temp_r0);
            if (func_ov106_02223358() != 0) {
                func_ov106_022235c8(arg0, temp_r0);
                func_ov106_02223ccc();
                temp_r5                       = func_ov106_02223cb8();
                M2C_FIELD(arg0, s32 *, 0x5EC) = (s32) (temp_r5 + func_020b7774(0x96, 0x12C));
            }
        }
    }
}
