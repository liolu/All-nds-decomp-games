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
s32 func_ov091_0222448c();                          /* extern */
M2C_UNK func_ov091_02224564();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov091_022274d0;
extern M2C_UNK data_ov091_022274d8;
extern M2C_UNK data_ov091_022274e0;

void func_ov091_02224408(void *arg0) {
    s32 sp0[2];

    if (func_ov091_0222448c() != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x2F7) == 0) {
            M2C_FIELD(arg0, s32 *, 0x454) = (s32) (M2C_FIELD(arg0, s32 *, 0x454) + 1);
            if (M2C_FIELD(arg0, s32 *, 0x454) == 5) {
                M2C_FIELD(arg0, s32 *, 0x454) = 0;
            }
            func_020af480(arg0, *(PAIR8 *) (&data_ov091_022274e0));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov091_022274d8));
        return;
    }
    func_ov091_02224564(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov091_022274d0));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
