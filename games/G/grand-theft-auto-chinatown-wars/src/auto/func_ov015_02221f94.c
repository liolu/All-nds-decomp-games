/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadbc();         /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov015_02220d24();                /* extern */
s32 func_ov015_02220d48();                       /* extern */
M2C_UNK func_ov015_022218a8(); /* extern */
M2C_UNK func_ov015_02221ccc(); /* extern */
s32 func_ov015_02221f64();            /* extern */
M2C_UNK func_ov015_02222140(); /* extern */
M2C_UNK func_ov015_02222220();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov015_02226a20;
extern M2C_UNK data_ov015_02226a28;
extern M2C_UNK data_ov015_02226e0c;

void func_ov015_02221f94(void *arg0) {
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 temp_r4;

    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_ov015_02220d24(arg0 + 0x84);
    func_ov015_022218a8(arg0 + 0x84, 0xF, 0x4D4, 0x19, -1, 0, 0x2FF, 1);
    func_ov015_02220d24(arg0 + 0xD0);
    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 8);
    if ((temp_r4 < func_ov015_02221f64(&data_ov015_02226e0c, M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x2C))) &&
        (func_ov015_02220d48(temp_r4) != 0)) {
        func_ov015_02221ccc(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 8), sp40, sp3C, sp38, sp34, sp30);
        func_ov015_02222140(arg0 + 0xD0, 0x23, 0x4CB, 0x41, (*(s32 *) sp40), (*(s32 *) sp3C), (*(s32 *) sp38), (*(s32 *) sp34),
                            (*(s32 *) sp30), 0, 0x2FF, 2);
    } else {
        func_ov015_02221ccc(func_ov015_02221f64(&data_ov015_02226e0c, M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x2C)),
                            sp40, sp3C, sp38, sp34, sp30);
        func_ov015_02222140(arg0 + 0xD0, 0x23, 0x4CA, 0x41, (*(s32 *) sp40), (*(s32 *) sp3C), (*(s32 *) sp38), (*(s32 *) sp34),
                            (*(s32 *) sp30), 0, 0x2FF, 2);
    }
    func_ov015_02220d24(arg0 + 0x11C);
    func_ov015_02221ccc(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x18), sp40, sp3C, sp38, sp34, sp30);
    func_ov015_02222140(arg0 + 0x11C, 0x37, 0x4E9, 0x55, (*(s32 *) sp40), (*(s32 *) sp3C), (*(s32 *) sp38), (*(s32 *) sp34),
                        (*(s32 *) sp30), 0, 0x2FF, 2);
    func_ov015_02222220(arg0);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov015_02226a28));
    func_020aadbc(func_020aac74(0), 0x26, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov015_02226a20));
    func_020b61e8(&data_021ebfe2, 0x73, sp20);
    func_02002a58(sp20);
}
