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
M2C_UNK func_ov082_0222321c();        /* extern */
s8 *func_ov082_02223674();                  /* extern */
M2C_UNK func_ov082_02223c04();              /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov082_02228350;
extern M2C_UNK data_ov082_02228358;

void func_ov082_02223b80(void *arg0) {
    s32 sp0[2];

    func_ov082_0222321c(&data_ov000_02217fe0, 0);
    func_ov082_02223c04(arg0 + 0xCC, 1);
    *func_ov082_02223674(arg0 + 0x168, 2) = 1;
    M2C_FIELD(arg0, s32 *, 0xC4)          = (s32) (M2C_FIELD(arg0, s32 *, 0xC4) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC4) >= 4) {
        M2C_FIELD(arg0, s8 *, 0xC8) = 1;
        func_020af480(arg0, *(PAIR8 *) (&data_ov082_02228358));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov082_02228350));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
