/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020367b4();                    /* extern */
s32 func_020773d4();    /* extern */
M2C_UNK func_02083c10();                    /* extern */
s32 func_020887c4();                        /* extern */
extern s32 data_027e00d0;

void func_02055288(void *arg0) {
    s32 temp_r0;
    u32 temp_r1;

    temp_r0 = func_020773d4(data_027e00d0, 0x19, 4, M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x30),
                            M2C_FIELD(arg0, s32 *, 0x34));
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), u32 *, 0xF4);
    switch (temp_r1) {
        case 0:
            func_02083c10(temp_r0, 0x14BF);
            break;
        case 1:
            func_02083c10(temp_r0, 0x17FF);
            break;
        case 2:
            func_02083c10(temp_r0, 0x7D40);
            break;
        case 3:
            func_02083c10(temp_r0, 0x2BE0);
            break;
        case 4:
            func_02083c10(temp_r0, 0xD8C);
            break;
    }
    func_020367b4(temp_r0, func_020887c4(M2C_FIELD(arg0, s32 *, 0x13C), 0x19000));
    M2C_FIELD(arg0, s16 *, 0x20A) = 0x69;
}
