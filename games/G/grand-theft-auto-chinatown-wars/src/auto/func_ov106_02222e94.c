/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ac7d0();            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov106_02225e3c;
extern M2C_UNK data_ov106_02226428;
extern M2C_UNK data_ov106_02226430;
extern M2C_UNK data_ov106_02226438;

void func_ov106_02222e94(void *arg0) {
    s32 sp0[2];
    s32 temp_r1;

    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) + 1);
    temp_r1                      = *((M2C_UNK *) ((s8 *) &data_ov106_02225e3c + (M2C_FIELD(arg0, s32 *, 0x50) * 4)));
    if (temp_r1 == 2) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov106_02226438));
        return;
    }
    if ((temp_r1 == 1) && ((s32) M2C_FIELD(arg0, s32 *, 0x60) >= 2)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov106_02226430));
        return;
    }
    func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov106_02226428));
    func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0x68), sp0);
    func_02002a58(sp0);
}
