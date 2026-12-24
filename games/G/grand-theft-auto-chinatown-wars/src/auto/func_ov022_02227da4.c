/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8384(); /* extern */
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadbc();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov022_0222a400;
extern M2C_UNK data_ov022_0222a408;
extern M2C_UNK data_ov022_0222a688;

void func_ov022_02227da4(void *arg0) {
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];

    func_020af454();
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2C) < 0xA) {
        func_020a8384(&data_021ec7a8, 0x4CF, arg0 + 0x28, arg0 + 0x2C, 0, 0, 0, 0, 0xD2, 0, 1, 1, 1);
    } else {
        func_020a8384(&data_021ec7a8, 0x4CE, arg0 + 0x28, arg0 + 0x2C, 0, 0, 0, 0, 0xD2, 0, 1, 1, 1);
    }
    func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov022_0222a408));
    func_020b61e8(&data_021ebfe2, 0xD2, sp34);
    func_02002a58(sp34);
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov022_0222a400));
    func_020aadbc(func_020aac74(0), 0x26, sp2C);
    func_02002a58(sp2C);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov022_0222a688));
    func_020aadbc(func_020aac74(0), 0x27, sp24);
    func_02002a58(sp24);
}
