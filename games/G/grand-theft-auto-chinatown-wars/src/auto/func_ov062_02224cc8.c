/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov062_02224d18();                          /* extern */
M2C_UNK func_ov062_02224d4c();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov062_02228d48;
extern M2C_UNK data_ov062_02228d50;

void func_ov062_02224cc8(s32 arg0) {
    s32 sp0[2];

    if (func_ov062_02224d18() != 0) {
        func_ov062_02224d4c(arg0);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov062_02228d50));
        func_020b61e8(&data_021ebfe2, 0xF, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov062_02228d48));
}
