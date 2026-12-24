/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a68fc();                                /* extern */
M2C_UNK func_020a690c();                    /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020b61e8();   /* extern */
u8 *func_ov096_0222500c();                  /* extern */
s32 func_ov096_02225010();                  /* extern */
M2C_UNK func_ov096_02225018();                /* extern */
s32 *func_ov096_022251d8();              /* extern */
M2C_UNK func_ov096_022251f0();           /* extern */
M2C_UNK func_ov096_02225314();           /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov096_02227e68;

void func_ov096_02224f08(void *arg0) {
    s32 sp0[2];
    s32 *temp_r0;
    s32 temp_r6;
    s32 var_r4;

    var_r4  = 0;
    temp_r6 = arg0 + 0x1C;
    do {
        if (*func_ov096_0222500c(arg0 + 0xAC, var_r4) != 0) {
            func_ov096_02225010(temp_r6, var_r4);
            if (func_020a74d8() != 0) {
                func_ov096_02225010(temp_r6, var_r4);
                M2C_FIELD(arg0, s32 *, 0x7F0) = func_020a68fc();
                if (M2C_FIELD(arg0, s32 *, 0x7F0) == 0) {
                    func_ov096_02225018(arg0);
                    func_ov096_02225314(arg0, var_r4);
                } else if ((s32) *func_ov096_022251d8(arg0 + 0x1A8, var_r4) >= 0x14) {
                    func_ov096_022251f0(arg0, var_r4);
                    M2C_FIELD(arg0, s32 *, 0x7F0) = (s32) (M2C_FIELD(arg0, s32 *, 0x7F0) - 1);
                    if ((s32) M2C_FIELD(arg0, s32 *, 0x7F0) < 0) {
                        M2C_FIELD(arg0, s32 *, 0x7F0) = 0;
                    }
                    func_020a690c(func_ov096_02225010(temp_r6, var_r4), M2C_FIELD(arg0, s32 *, 0x7F0));
                } else if ((s32) M2C_FIELD(arg0, s32 *, 0x7F0) <= 0x5A) {
                    func_020a690c(func_ov096_02225010(temp_r6, var_r4), 0x7F);
                    temp_r0 = func_ov096_022251d8(arg0 + 0x1A8, var_r4);
                    *temp_r0 += 1;
                }
            }
        }
        var_r4 += 1;
    } while (var_r4 < 0x12);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x200) < 0x12) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov096_02227e68));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_02002a58(sp0);
    }
}
