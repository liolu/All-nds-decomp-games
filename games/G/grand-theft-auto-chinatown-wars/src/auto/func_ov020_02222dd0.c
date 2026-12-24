/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov020_02222fa0();    /* extern */
s32 func_ov020_02223098();                    /* extern */
s32 func_ov020_022230bc();                /* extern */
s32 func_ov020_022238e8();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov020_022275a8;

void func_ov020_02222dd0(void *arg0) {
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_02002008(spC, 0x32);
    if ((func_ov020_02222fa0(arg0, spC, 0) == 0) && ((func_02002008(sp8, 0xC8), (func_ov020_02222fa0(arg0, sp8, 1) == 0)) ||
                                                     (func_ov020_022230bc(arg0, M2C_FIELD(arg0, u8 *, 0x278)) == 0))) {
        if (func_ov020_02223098(arg0) != 0) {
            if (func_ov020_022238e8(arg0, M2C_FIELD(arg0, u8 *, 0x278)) != 0) {
                return;
            }
            goto block_7;
        }
        if (func_ov020_022238e8(arg0, 1U) == 0) {
        block_7:
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov020_022275a8));
            func_020b61e8(&data_021ebfe2, 1, sp0);
            func_02002a58(sp0);
        }
    }
}
