/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
s32 func_020a22fc();                   /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov044_022254c0;
extern M2C_UNK data_ov044_022254c8;

void func_ov044_02223774(void *arg0) {
    s32 sp0[2];

    if (func_020a22fc(func_020a1988(0), 1, 0) == 0) {
        M2C_FIELD(arg0, s32 *, 0x11C) = 0;
        func_020af480(arg0, *(PAIR8 *) (&data_ov044_022254c8));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov044_022254c0));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
