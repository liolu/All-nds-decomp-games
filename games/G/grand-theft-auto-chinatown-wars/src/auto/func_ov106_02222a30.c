/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020ac968();      /* extern */
M2C_UNK func_020ad208();                 /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b400c();           /* extern */
extern M2C_UNK data_ov106_02225ec0;
extern M2C_UNK data_ov106_022262b8;

void func_ov106_02222a30(void *arg0) {
    s32 sp0[2];
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x5C);
    if ((*((M2C_UNK *) ((s8 *) &data_ov106_02225ec0 + (temp_r3 * 4))) == 1) || (temp_r3 == 0)) {
        func_020ad208(arg0 + 0x1C, 0x21);
        func_020b400c(sp0, arg0 + 0x24);
        func_020ac968(arg0 + 0x1C, sp0, 0x10100000);
        func_020a2660(sp0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (temp_r3 - 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov106_022262b8));
}
