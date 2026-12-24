/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov093_02222bec();                   /* extern */
M2C_UNK func_ov093_02222e28();              /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov093_0222a600;

void func_ov093_02222eec(s32 arg0) {
    s32 sp0[2];

    func_ov093_02222e28(arg0, 0x12);
    func_ov093_02222bec(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a600));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
