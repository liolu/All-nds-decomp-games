/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020bf39c();   /* extern */
M2C_UNK func_020bf734(); /* extern */
M2C_UNK func_ov094_02224690();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov094_02226260;

void func_ov094_0222469c(s32 arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];

    func_020a8364(&data_021ec7a8, 0x4D2, 0, 0xD2, 0, 1, 1, 1);
    func_02002008(sp1C, 0);
    func_02001970(sp24, 0xFFBC7C29);
    func_02001970(sp20, 0xFFC7235D);
    func_02001c34(sp40, sp24, sp20, sp1C);
    func_020bf39c(&data_021ebfe9, sp40, 0);
    func_02002008(sp10, 0);
    func_02001970(sp18, 0xFFBC7C29);
    func_02001970(sp14, 0xFFC7235D);
    func_02001c34(sp34, sp18, sp14, sp10);
    func_020bf734(sp28, &data_021ebfe9, sp34);
    func_020aa8d0(arg0 + 0x394, sp28);
    func_020aa800(sp28);
    func_ov094_02224690(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov094_02226260));
}
