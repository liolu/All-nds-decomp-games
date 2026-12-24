/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov057_02224fd4();                /* extern */
M2C_UNK func_ov057_02225414();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov057_0222a7c0;
extern M2C_UNK data_ov057_0222a7c8;
extern M2C_UNK data_ov057_0222a7d0;

void func_ov057_02224f48(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov057_0222a7d0));
    func_020ace18(&data_021ec67c, sp8);
    func_02002a58(sp8);
    func_ov057_02224fd4(arg0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x68) < 4) {
        M2C_FIELD(arg0, s8 *, 0x6C) = 0;
        func_ov057_02225414(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222a7c8));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov057_0222a7c0));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_02002a58(sp0);
}
