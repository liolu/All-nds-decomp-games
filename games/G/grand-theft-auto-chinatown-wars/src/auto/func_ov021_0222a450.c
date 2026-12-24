/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();        /* extern */
M2C_UNK func_020abf34();              /* extern */
M2C_UNK func_020b61e8();       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov021_02231ba8;

void func_ov021_0222a450(s32 arg0) {
    s32 sp0[2];

    func_020abf34(&data_021ec67c, 0xFF);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov021_02231ba8));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_01ff80e0((*(s32 *) sp0), sp0);
}
