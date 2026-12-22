/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201aef0();                   /* extern */
M2C_UNK func_0201ed68();                            /* extern */
M2C_UNK func_020827b8(); /* extern */
M2C_UNK func_020bc824();                         /* extern */
s32 func_020ca638();                             /* extern */
M2C_UNK func_020e069c();                            /* extern */
M2C_UNK func_020e1998();                            /* extern */
M2C_UNK func_ov005_0233a2e4();      /* extern */
extern M2C_UNK data_021833ac;
extern M2C_UNK data_021833fc;
extern s32 data_022cd0ac;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020bf96c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = arg2 & 2;
    if (temp_r0 != 0) {
        if (func_020ca638(M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x38)) == 1) {
            func_0201aef0(&data_021833ac);
            return;
        }
        func_0201aef0(&data_021833fc);
        return;
    }
    func_020bc824(temp_r0);
    func_0201ed68();
    func_020e1998();
    func_020e069c();
    if (data_022cd0ac != 0) {
        func_020827b8(0x1A, M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), u8 *, 0x3C), 0, 0);
    }
    func_ov005_0233a2e4(0x2E, 0);
}
