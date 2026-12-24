/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_ov074_0222ddc4;
extern M2C_UNK data_ov074_0222eb98;

void func_ov074_02224d60(s32 arg0) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov074_0222ddc4);
    func_020ac720(arg0 + 0x24, sp0, 0x20100000);
    func_020af480(arg0, *(PAIR8 *) (&data_ov074_0222eb98));
}
