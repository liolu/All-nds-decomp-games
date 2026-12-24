/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_020a2234();                     /* extern */
M2C_UNK func_020aab5c();            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov102_02224278();                      /* extern */
M2C_UNK func_ov102_0222429c();                      /* extern */
M2C_UNK func_ov102_02224334();                /* extern */
M2C_UNK func_ov102_022245e0();                /* extern */
M2C_UNK func_ov102_02224a64();                /* extern */
M2C_UNK func_ov102_02224b60();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov102_02228228;

void func_ov102_022241d8(void *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x120) != 0) {
        func_ov102_02224278();
    } else if ((s32) M2C_FIELD(arg0, s32 *, 0x70) > 7) {
        func_ov102_0222429c(arg0);
    }
    func_ov102_02224334(arg0);
    func_ov102_022245e0(arg0);
    func_ov102_02224a64(arg0);
    func_ov102_02224b60(arg0);
    func_020aab5c(arg0 + 0x58, M2C_FIELD(arg0, s32 *, 0x5C), 0);
    if ((func_020a2234(arg0 + 0x60, 0x64) != 0) || ((s32) M2C_FIELD(arg0, s32 *, 0x74) >= 0xB4)) {
        func_02016c80(arg0 + 0x50);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0x80) {
        func_02016c80(arg0 + 0x48);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov102_02228228));
    func_020b61e8(&data_021ebfe2, 3, sp0);
    func_02002a58(sp0);
}
