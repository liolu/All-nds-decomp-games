/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206d5fc();                    /* extern */
M2C_UNK func_0206f968();           /* extern */
M2C_UNK func_02070bc4();                            /* extern */
M2C_UNK func_02070c4c();       /* extern */
M2C_UNK func_02070fa8();            /* extern */
M2C_UNK func_02071aac();                 /* extern */
extern M2C_UNK data_020ad4cc;

void func_02071750(void *arg0, s32 arg1) {
    s32 temp_r3;
    s32 temp_r6;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0xC);
    switch (temp_r3) {                              /* irregular */
        case 0x28:
            temp_r6 = M2C_FIELD(arg0, s32 *, 4);
            func_02070bc4();
            func_02071aac(arg0, arg1);
            func_02070c4c(arg0, 0x29, 0x28, temp_r6);
            func_0206d5fc(M2C_FIELD(arg0, s32 *, 0x1C), arg1);
            return;
        case 0x116:
            func_02070fa8(arg0, arg1, 1);
            return;
        default:
            func_0206f968(arg0, &data_020ad4cc);
            return;
    }
}
