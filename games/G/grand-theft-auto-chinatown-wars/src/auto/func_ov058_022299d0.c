/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov058_0222d6f0;
extern M2C_UNK data_ov058_0222d870;

void func_ov058_022299d0(void *arg0) {
    s32 sp0[2];
    s32 temp_r2;

    M2C_FIELD(arg0, s32 *, 0x1844) = (s32) (M2C_FIELD(arg0, s32 *, 0x1844) + 1);
    temp_r2                        = M2C_FIELD(arg0, s32 *, 0x1844);
    if (temp_r2 == 2) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov058_0222d870));
        return;
    } else if (temp_r2 == 5) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov058_0222d6f0));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
        return;
    }
}
