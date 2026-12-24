/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();     /* extern */
M2C_UNK func_020a2eb0();             /* extern */
extern M2C_UNK data_ov021_02231c30;

void func_ov021_02225230(void *arg0) {
    s32 sp0[2];

    M2C_FIELD(arg0, s8 *, 0x134) = 1;
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov021_02231c30));
    func_020a2eb0(sp0, 0xF, 1);
    func_01ff80e0((*(s32 *) sp0), sp0);
}
