/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_02054fb0();                             /* extern */
s32 func_02055160();                   /* extern */
M2C_UNK func_0207eba0();                      /* extern */
M2C_UNK func_0207f09c();                 /* extern */
extern s32 data_020a70b0;
extern s32 data_020c5954;

void func_0207e604(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 temp_r7;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x80);
    if (temp_r4 > 0) {
        temp_r7 = data_020a70b0;
        if ((u32) temp_r4 > func_02054fb0(temp_r7)) {
            temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x7C);
            temp_r6   = data_020a70b0;
            if (func_02055160(temp_r4_2, temp_r6, func_02054fb0(temp_r6)) == 0) {
                func_0207f09c(arg0, temp_r4_2 + func_02054fb0(temp_r7));
                M2C_FIELD(arg0, M2C_UNK(**)(void *, s32, s32, s32), 0x488)(arg0, 5, data_020c5954,
                                                                           M2C_FIELD(arg0, s32 *, 0x494));
            }
        }
    }
    M2C_FIELD(arg0, M2C_UNK(**)(void *, s32, s32, s32), 0x488)(arg0, 4, data_020c5954, M2C_FIELD(arg0, s32 *, 0x494));
    func_0207eba0(arg0);
}
