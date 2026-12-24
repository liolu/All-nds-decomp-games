/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov090_02223b40();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov090_02227ea0;
extern M2C_UNK data_ov090_02227eb0;

void func_ov090_02223af4(void *arg0) {
    s32 sp0[2];

    if (func_ov090_02223b40(M2C_FIELD(arg0, s32 *, 0xE4)) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov090_02227eb0));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov090_02227ea0));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
