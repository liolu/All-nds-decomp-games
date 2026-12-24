/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov091_02224564();                      /* extern */
M2C_UNK func_ov091_022247e8();                /* extern */
M2C_UNK func_ov091_02224b54();                /* extern */
M2C_UNK func_ov091_02224f08();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov091_022274b8;
extern M2C_UNK data_ov091_022274c0;
extern M2C_UNK data_ov091_022274c8;

void func_ov091_02224750(void *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x2F7) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x2FD) == 0) {
            func_ov091_02224564(arg0);
        }
        func_ov091_022247e8(arg0);
        func_ov091_02224b54(arg0);
        if (M2C_FIELD(arg0, u8 *, 0x2F9) == 0) {
            func_ov091_02224f08(arg0);
        }
        if (M2C_FIELD(arg0, u8 *, 0x2F5) == 1) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov091_022274c8));
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov091_022274c0));
        func_020b61e8(&data_021ebfe2, 0xF, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af454();
    func_020af480(arg0, *(PAIR8 *) (&data_ov091_022274b8));
}
