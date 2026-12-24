/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b7be4();                       /* extern */
M2C_UNK func_020bf39c();   /* extern */
M2C_UNK func_ov089_0222531c();        /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov089_022290a8;
extern M2C_UNK data_ov089_02229d78;

void func_ov089_02225b10(void *arg0) {
    s32 sp8[3];
    s32 sp0[2];
    s32 var_r5;

    func_ov089_0222531c(sp0, arg0 + 0x2F8);
    if (func_020b7be4(sp0) > 0x1E) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c74(sp0);
    if (var_r5 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x200) == 1) {
            func_020a3818(sp8, &data_ov089_022290a8);
            func_020bf39c(&data_021ebfe9, sp8, 1);
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov089_02229d78));
    }
}
