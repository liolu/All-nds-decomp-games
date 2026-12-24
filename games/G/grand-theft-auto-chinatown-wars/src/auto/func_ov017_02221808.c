/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadbc();         /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov017_022218a0();                 /* extern */
M2C_UNK func_ov017_022218a4();    /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov017_022273b8;
extern M2C_UNK data_ov017_022273c0;
extern M2C_UNK data_ov017_022277cc;

void func_ov017_02221808(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r5;
    u32 temp_r2;

    temp_r2 = (func_ov017_022218a0(&data_ov017_022277cc) - 1) * 0x18;
    var_r5  = 0x80 - ((s32) (temp_r2 + (temp_r2 >> 0x1F)) >> 1);
    var_r4  = 0;
    if (func_ov017_022218a0(&data_ov017_022277cc) > 0) {
        do {
            func_ov017_022218a4(arg0, var_r4, var_r5, 0x60);
            var_r5 += 0x18;
            var_r4 += 1;
        } while (var_r4 < func_ov017_022218a0(&data_ov017_022277cc));
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov017_022273c0));
    func_020aadbc(func_020aac74(0), 0x26, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov017_022273b8));
    func_020b61e8(&data_021ebfe2, 0x5A, sp0);
    func_02002a58(sp0);
}
