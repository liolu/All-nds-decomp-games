/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();     /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020ac720();               /* extern */
M2C_UNK func_020b61e8();       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov021_02232178;
extern M2C_UNK data_ov021_02232180;

void func_ov021_02220f9c(void *arg0) {
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_020ac720(arg0 + 0x54, arg0 + 0x6C, 0x100000);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov021_02232180));
    (*(s32 *) sp10) = 0x2000;
    func_020a7674(arg0 + 0x54, arg0 + 0x6C, sp10, sp8);
    func_01ff80e0((*(s32 *) sp8), sp8);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x98) > 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov021_02232178));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_01ff80e0((*(s32 *) sp0), sp0);
    }
}
