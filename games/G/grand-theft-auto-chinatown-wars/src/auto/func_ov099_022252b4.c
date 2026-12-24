/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov099_02222890();                          /* extern */
M2C_UNK func_ov099_02225324();                /* extern */
M2C_UNK func_ov099_02225640();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov099_02228088;

void func_ov099_022252b4(void *arg0) {
    s32 sp0[2];

    if ((func_ov099_02222890() > (s32) M2C_FIELD(arg0, s32 *, 0x640)) && (M2C_FIELD(arg0, s32 *, 0x648) == 0) &&
        (M2C_FIELD(arg0, s32 *, 0x1E4) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x648) = 1;
        M2C_FIELD(arg0, s32 *, 0x64C) = (s32) (func_ov099_02222890() + 0x1E);
    }
    func_ov099_02225640(arg0);
    func_ov099_02225324(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov099_02228088));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
