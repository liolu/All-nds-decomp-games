/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */
s32 func_01ff8114();                             /* extern */
M2C_UNK func_020219c0();                            /* extern */
s32 func_02044dc0();             /* extern */
s32 func_020d3854();                     /* extern */
M2C_UNK func_020d3bbc();              /* extern */
extern M2C_UNK data_021e0dec;
extern s32 data_027e02d0;

void func_02046d38(void *arg0) {
    M2C_UNK sp0;
    s16 temp_r5;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r1;

    func_020219c0();
    temp_r4 = *M2C_FIELD(arg0, s32 **, 0x68);
    if (temp_r4 != 0) {
        if (!(3 & data_027e02d0)) {
            temp_r5                   = M2C_FIELD(arg0, s16 *, 0x6C);
            temp_r6                   = func_01ff8114(temp_r5 + 0x4000);
            M2C_FIELD(&sp0, s16 *, 0) = (s16) (func_01ff8114(temp_r5) >> 1);
            M2C_FIELD(&sp0, s16 *, 2) = (s16) (temp_r6 >> 1);
            func_020d3bbc(temp_r4, &sp0);
        }
    } else {
        temp_r0 = func_02044dc0(&data_021e0dec, 6, 0xB0);
        var_r1  = temp_r0;
        if (var_r1 != 0) {
            var_r1 = func_020d3854(temp_r0, arg0 + 0x30);
        }
        func_01ff80c4(arg0 + 0x68, var_r1);
    }
}
