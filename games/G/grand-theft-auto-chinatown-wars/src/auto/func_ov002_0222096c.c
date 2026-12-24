/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();     /* extern */
s32 func_020ab9a8();                       /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020b61e8();       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov002_02220aa0;
extern M2C_UNK data_ov002_02220aa8;

s32 func_ov002_0222096c(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;

    temp_r0 = func_020ab9a8(&data_021ebfe3);
    if ((temp_r0 >= 0x32) && (temp_r0 < 0x4F)) {
        func_020af454(arg0 + 8);
        M2C_FIELD(arg0, s32 *, 0x24) = func_020ab9a8(&data_021ebfe3);
        func_01fff558(sp0, arg0 + 8, *(PAIR8 *) (&data_ov002_02220aa8));
        func_020b61e8(&data_021ebfe2, 5, sp0);
        func_01ff80e0((*(s32 *) sp0), sp0);
    } else {
        func_01fff558(sp8, arg0 + 8, *(PAIR8 *) (&data_ov002_02220aa0));
        func_020b61e8(&data_021ebfe2, 1, sp8);
        func_01ff80e0((*(s32 *) sp8), sp8);
    }
    return 1;
}
