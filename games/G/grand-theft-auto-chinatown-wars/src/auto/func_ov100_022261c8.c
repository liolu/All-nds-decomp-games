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
extern M2C_UNK data_ov100_02228d28;
extern M2C_UNK data_ov100_02228d30;

void func_ov100_022261c8(void *arg0) {
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x828) = (s32) (M2C_FIELD(arg0, s32 *, 0x828) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x828) < 3) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228d30));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov100_02228d28));
    func_020b61e8(&data_021ebfe2, 0x5A, sp0);
    func_02002a58(sp0);
}
