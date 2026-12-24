/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200873c();         /* extern */
M2C_UNK func_020087b8(); /* extern */
M2C_UNK func_0200892c();         /* extern */
M2C_UNK func_02008f3c(); /* extern */
s32 func_02009120();   /* extern */
M2C_UNK func_0213506c();   /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_ov161_02236dd8;

void func_ov161_022364b0(void *arg0) {
    s32 sp8[8];
    s32 var_r4;
    s32 var_r5;

    func_0213506c(sp8, &data_ov161_02236dd8, M2C_FIELD(arg0, s32 *, 0x100) + 1);
    func_0200892c(&data_02178a30, 1, 3);
    func_020087b8(&data_02178a30, 1, 3, sp8, 0x20, 0x20);
    func_0200873c(&data_02178a30, 1, 3);
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, u16 *, 0xA8) > 0) {
        do {
            var_r5 = 0;
            if ((s32) M2C_FIELD(arg0, u16 *, 0xA6) > 0) {
                do {
                    if (func_02009120(&data_02178a30, 1, 3, var_r5, var_r4) == 0x38) {
                        func_02008f3c(&data_02178a30, 1, 3, var_r5, var_r4, 0x50);
                    }
                    var_r5 += 1;
                } while (var_r5 < (s32) M2C_FIELD(arg0, u16 *, 0xA6));
            }
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, u16 *, 0xA8));
    }
}
