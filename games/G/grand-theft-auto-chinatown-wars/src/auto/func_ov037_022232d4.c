/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov037_02223320();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov037_022274d8;

void func_ov037_022232d4(void *arg0) {
    s32 sp0[2];
    u8 var_r1;

    if (M2C_FIELD(arg0, u8 *, 0x5E9) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x5E9) = var_r1;
    func_ov037_02223320(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov037_022274d8));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
