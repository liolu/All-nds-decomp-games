/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_ov062_02224d44();                  /* extern */
M2C_UNK func_ov062_02224d8c();        /* extern */
extern M2C_UNK data_ov062_02228d58;

void func_ov062_02224d4c(s32 arg0) {
    s32 sp4[2];
    s32 var_r5;

    var_r5 = 0;
    do {
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov062_02228d58));
        func_ov062_02224d8c(func_ov062_02224d44((arg0 + 0x30), var_r5), sp4);
        func_02002a58(sp4);
        var_r5 += 1;
    } while (var_r5 < 6);
}
