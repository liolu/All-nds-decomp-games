/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2eb0();         /* extern */
M2C_UNK func_020ab644();              /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_0222a458;

void func_ov093_02224208(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_020ada7c(&data_021ec67c, 0, 1);
    func_020ab644(&data_021ebfe3, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a458));
    func_020a2eb0(sp0, 0xF, 1);
    func_02002a58(sp0);
}
