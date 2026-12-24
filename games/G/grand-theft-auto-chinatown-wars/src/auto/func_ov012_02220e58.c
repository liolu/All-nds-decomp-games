/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020aab5c();            /* extern */
M2C_UNK func_020aabd0();                      /* extern */
M2C_UNK func_020aabfc();                 /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov012_022245f8;
extern M2C_UNK data_ov012_02224600;

void func_ov012_02220e58(void *arg0) {
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r0 == 0) {
        func_020aabfc(arg0 + 0x1C, 0);
        func_020aabd0(arg0 + 0x1C);
        func_020af480(arg0, *(PAIR8 *) (&data_ov012_02224600));
        return;
    }
    temp_r1                      = temp_r0 - 1;
    M2C_FIELD(arg0, s32 *, 0x20) = temp_r1;
    func_020aab5c(arg0 + 0x1C, temp_r1, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov012_022245f8));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
