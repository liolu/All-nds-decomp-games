/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020aeedc();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov089_02229b30;

void func_ov089_02224800(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_020aeedc(&data_021ec67c, 0);
    func_020a3b24(1, 0);
    func_02016c80(arg0 + 0x4C);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov089_02229b30));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
