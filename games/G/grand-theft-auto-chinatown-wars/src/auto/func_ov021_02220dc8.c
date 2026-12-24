/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();     /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov021_022321a0;
extern M2C_UNK data_ov021_022321a8;

void func_ov021_02220dc8(void *arg0) {
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD(arg0, s32 *, 0x98) - 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x98) <= 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov021_022321a8));
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov021_022321a0));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_01ff80e0((*(s32 *) sp0), sp0);
}
