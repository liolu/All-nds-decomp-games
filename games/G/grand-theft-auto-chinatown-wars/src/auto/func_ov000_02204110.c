/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a6e68();   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b8494();    /* extern */
M2C_UNK func_020b8cec();                    /* extern */
M2C_UNK func_020bde88(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_0221659c;

void func_ov000_02204110(s32 arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];

    func_020af454();
    func_02001c44(sp4C);
    func_02002008(sp2C, 0);
    func_020bde88(&data_021ebfe9, arg0 + 0x38, 0, sp4C, sp30, sp2C, 0, 0, 1);
    func_020a6d30(arg0 + 0x30, sp4C, 0, 0);
    func_020b40d4(arg0 + 0x30, (*(s32 *) sp30));
    func_02002008(sp20, 0);
    func_02002008(sp24, -2);
    func_02002008(sp28, 0);
    func_02001c34(sp34, sp28, sp24, sp20);
    func_020a6e68(sp40, arg0 + 0x30, sp34);
    func_020a6d30(arg0 + 0x30, sp40, 0, 0);
    func_020b8cec(arg0 + 0x30, 2);
    func_02002008(sp1C, 1);
    func_020b8494(arg0 + 0x30, 1, 0x21, sp1C);
    func_020b7d30(arg0 + 0x30, 6);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov000_0221659c));
    func_020b61e8(&data_021ebfe2, 0xF, sp14);
    func_02002a58(sp14);
}
