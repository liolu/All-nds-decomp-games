/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ab83c();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov095_02224b18();                /* extern */
M2C_UNK func_ov095_02225008();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov095_02228d10;
extern M2C_UNK data_ov095_02228d18;

void func_ov095_02224aa4(void *arg0) {
    s32 sp0[2];

    func_020ab83c(&data_021ebfe3, M2C_FIELD(arg0, s32 *, 0x1A4));
    M2C_FIELD(arg0, s32 *, 0x1A4) = (s32) (M2C_FIELD(arg0, s32 *, 0x1A4) + 0xF);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1A4) > 0xBE) {
        func_020ab83c(&data_021ebfe3, 0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov095_02228d18));
        return;
    }
    func_ov095_02225008(arg0);
    func_ov095_02224b18(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov095_02228d10));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
