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
s32 func_ov063_02226bec();                          /* extern */
s32 func_ov063_02227304();                          /* extern */
s32 func_ov063_0222765c();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov063_0222eed8;
extern M2C_UNK data_ov063_0222eee0;

void func_ov063_02226b6c(void *arg0) {
    s32 sp0[2];
    s32 temp_r1;
    s32 var_r0;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x1A4);
    switch (temp_r1) {                              /* irregular */
        case 0:
            var_r0 = func_ov063_02226bec(arg0);
            break;
        case 1:
            var_r0 = func_ov063_02227304();
            break;
        case 2:
            var_r0 = func_ov063_0222765c();
            break;
        default:
            var_r0 = func_ov063_02226bec();
            break;
    }
    if (var_r0 == 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222eee0));
        func_020b61e8(&data_021ebfe2, 5, sp0);
        func_02002a58(sp0);
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x1B1) = 0;
    M2C_FIELD(arg0, s8 *, 0x1B0) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222eed8));
}
