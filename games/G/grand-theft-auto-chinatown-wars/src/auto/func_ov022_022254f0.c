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
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov022_0222a5c8;
extern M2C_UNK data_ov022_0222aa10;

void func_ov022_022254f0(void *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x130) == 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov022_0222a5c8));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222aa10));
}
