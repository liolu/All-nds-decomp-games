/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212401c();                      /* extern */
M2C_UNK func_02124534();                 /* extern */
u32 func_02145300();                             /* extern */
s32 func_021454b0();                   /* extern */
extern s32 data_021708d4;
extern s32 data_021f37bc;

void func_02123a5c(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 temp_r7;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x80);
    if (temp_r4 > 0) {
        temp_r7 = data_021708d4;
        if ((u32) temp_r4 > func_02145300(temp_r7)) {
            temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x7C);
            temp_r6   = data_021708d4;
            if (func_021454b0(temp_r4_2, temp_r6, func_02145300(temp_r6)) == 0) {
                func_02124534(arg0, temp_r4_2 + func_02145300(temp_r7));
                M2C_FIELD(arg0, M2C_UNK(**)(void *, s32, s32, s32), 0x488)(arg0, 5, data_021f37bc,
                                                                           M2C_FIELD(arg0, s32 *, 0x494));
            }
        }
    }
    M2C_FIELD(arg0, M2C_UNK(**)(void *, s32, s32, s32), 0x488)(arg0, 4, data_021f37bc, M2C_FIELD(arg0, s32 *, 0x494));
    func_0212401c(arg0);
}
