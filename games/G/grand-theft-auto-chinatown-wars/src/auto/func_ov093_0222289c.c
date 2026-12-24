/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff91c0(); /* extern */
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b4054();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov093_02222bec();                   /* extern */
s32 func_ov093_02222d24();                       /* extern */
M2C_UNK func_ov093_02222fa8();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_0222a630;

void func_ov093_0222289c(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    func_020af454();
    if (func_ov093_02222d24(arg0) != 0) {
        func_ov093_02222fa8(arg0);
        return;
    }
    func_ov093_02222bec(arg0);
    func_020a6cf8(sp14, &data_021ec67c);
    func_020b4054(sp8, &data_021ec67c);
    func_01ff91c0(sp20, sp14, sp8);
    func_020ac720(&data_021ec67c, sp20, 0x100000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a630));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
