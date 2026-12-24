/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();        /* extern */
M2C_UNK func_020ad6f0();                  /* extern */
extern M2C_UNK data_ov023_02226588;

void func_ov023_02220eb0(s32 arg0) {
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov023_02226588));
    func_020ad6f0(arg0 + 0x48, sp0);
    func_01ff80e0((*(s32 *) sp0), sp0);
}
