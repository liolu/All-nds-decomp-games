/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov056_022272c4(); /* extern */
extern M2C_UNK data_ov056_0222b860;
extern M2C_UNK data_ov056_0222b868;
extern M2C_UNK data_ov056_0222b870;
extern M2C_UNK data_ov056_0222b878;
extern M2C_UNK data_ov056_0222b880;
extern M2C_UNK data_ov056_0222b888;
extern M2C_UNK data_ov056_0222b890;
extern M2C_UNK data_ov056_0222b898;
extern M2C_UNK data_ov056_0222b8a0;

void func_ov056_022271c8(s32 arg0) {
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    func_020af454();
    func_01fff558(sp58, arg0, *(PAIR8 *) (&data_ov056_0222b8a0));
    func_01fff558(sp50, arg0, *(PAIR8 *) (&data_ov056_0222b898));
    func_01fff558(sp48, arg0, *(PAIR8 *) (&data_ov056_0222b890));
    func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov056_0222b888));
    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov056_0222b880));
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov056_0222b878));
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov056_0222b870));
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov056_0222b868));
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov056_0222b860));
    func_ov056_022272c4(arg0 + 0x2540, sp58, sp50, sp48, sp40, sp38, sp30, sp28, sp20, sp18);
    func_02002a58(sp18);
    func_02002a58(sp20);
    func_02002a58(sp28);
    func_02002a58(sp30);
    func_02002a58(sp38);
    func_02002a58(sp40);
    func_02002a58(sp48);
    func_02002a58(sp50);
    func_02002a58(sp58);
}
