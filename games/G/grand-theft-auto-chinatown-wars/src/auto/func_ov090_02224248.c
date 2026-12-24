/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov090_022216c4();                   /* extern */
M2C_UNK func_ov090_02223c00();                      /* extern */
M2C_UNK func_ov090_02223d9c();        /* extern */
s32 func_ov090_02223db8();                  /* extern */
s32 func_ov090_02223dc0();                       /* extern */
M2C_UNK func_ov090_022242f4();              /* extern */
s32 func_ov090_02224300();                       /* extern */
M2C_UNK func_ov090_02224edc();                      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov090_02227ab8;
extern M2C_UNK data_ov090_02227ac0;

void func_ov090_02224248(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r7;
    s32 var_r4;
    s32 var_r4_2;

    func_ov090_02224edc();
    func_ov090_022216c4(arg0 + 0x114);
    var_r4 = 0;
    if (func_ov090_02223dc0(arg0 + 0x1C) > 0) {
        temp_r7 = arg0 + 0x1C;
        do {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov090_02227ac0));
            func_ov090_02223d9c(func_ov090_02223db8(temp_r7, var_r4), sp8);
            func_02002a58(sp8);
            var_r4 += 1;
        } while (var_r4 < func_ov090_02223dc0(temp_r7));
    }
    var_r4_2 = 0;
    if (func_ov090_02224300(arg0 + 0x750) > 0) {
        do {
            func_ov090_022242f4(arg0 + 0x750, var_r4_2);
            func_ov090_02223c00();
            var_r4_2 += 1;
        } while (var_r4_2 < func_ov090_02224300(arg0 + 0x750));
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov090_02227ab8));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
