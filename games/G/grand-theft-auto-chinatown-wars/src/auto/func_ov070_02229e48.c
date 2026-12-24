/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6d30();          /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020bd22c(); /* extern */
M2C_UNK func_ov070_02226d70();                      /* extern */
M2C_UNK func_ov070_02226f00();              /* extern */
s32 func_ov070_02226f08();                       /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov070_0222f3c8;

s32 func_ov070_02229e48(s32 arg0) {
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r5;

    var_r5 = 0;
    if (func_ov070_02226f08(arg0 + 0x1C) > 0) {
        temp_r4 = arg0 + 0x1C;
        do {
            func_ov070_02226f00(temp_r4, var_r5);
            func_ov070_02226d70();
            var_r5 += 1;
        } while (var_r5 < func_ov070_02226f08(temp_r4));
    }
    func_020bd22c(sp0, &data_021ebfe9, 0x76, 0);
    func_020a68dc(arg0 + 0x10C, sp0);
    func_02016cf4(sp0);
    if (func_020a74d8(arg0 + 0x10C) != 0) {
        func_020a6d30(arg0 + 0x10C, arg0 + 0x114, 0, 0);
        return 1;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f3c8));
    return 0;
}
