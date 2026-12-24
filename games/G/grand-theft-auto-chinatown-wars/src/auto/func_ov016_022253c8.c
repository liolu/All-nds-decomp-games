/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_ov016_022255c0();                   /* extern */
M2C_UNK func_ov016_02225620();                   /* extern */
M2C_UNK func_ov016_02225690();        /* extern */
u32 func_ov016_022256a0();                       /* extern */
M2C_UNK func_ov016_022256a4(); /* extern */
M2C_UNK func_ov016_022258b4(); /* extern */
extern M2C_UNK data_ov016_02227518;
extern M2C_UNK data_ov016_02227530;
extern M2C_UNK data_ov016_02227554;
extern M2C_UNK data_ov016_02227578;
extern M2C_UNK data_ov016_0222759c;
extern M2C_UNK data_ov016_022275c0;
extern M2C_UNK data_ov016_022275f0;
extern M2C_UNK data_ov016_02227620;
extern M2C_UNK data_ov016_02227650;
extern M2C_UNK data_ov016_022277dc;
extern M2C_UNK data_ov016_0222790c;
extern M2C_UNK data_ov016_02227984;
extern M2C_UNK data_ov016_022279fc;
extern M2C_UNK data_ov016_02227a80;
extern M2C_UNK data_ov016_02227b28;
extern M2C_UNK data_ov016_02227c00;

void func_ov016_022253c8(s32 arg0) {
    M2C_UNK sp8;
    u32 temp_r0;

    func_ov016_022255c0(arg0 + 0x370);
    func_ov016_02225620(arg0 + 0x1BE8);
    func_ov016_022255c0(arg0 + 0xFAC);
    func_02001970(&sp8, 0xFFFF8000);
    func_ov016_02225690(arg0 + 0x1BE8, &sp8);
    temp_r0 = func_ov016_022256a0(arg0 + 0x2764);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov016_022256a4(arg0 + 0x370, 0x75, &data_ov016_02227a80, 0, 0xE, 0xC);
            func_ov016_022256a4(arg0 + 0xFAC, 0xF, &data_ov016_0222790c, 0, 0xA, 0xC);
            func_ov016_022258b4(arg0 + 0x1BE8, 0x2C, &data_ov016_022275c0, &data_ov016_022275f0, 4, 6);
            return;
        case 1:
            func_ov016_022256a4(arg0 + 0x370, 0x75, &data_ov016_02227984, 0, 0xA, 0xC);
            func_ov016_022256a4(arg0 + 0xFAC, 0xF, &data_ov016_022277dc, 0, 7, 0xC);
            func_ov016_022258b4(arg0 + 0x1BE8, 0x2C, &data_ov016_02227530, &data_ov016_02227554, 3, 6);
            return;
        case 3:
            func_ov016_022256a4(arg0 + 0x370, 0x75, &data_ov016_02227b28, 0, 0x12, 0xC);
            func_ov016_022256a4(arg0 + 0xFAC, 0xF, &data_ov016_02227c00, 0, 0x12, 0xC);
            func_ov016_022258b4(arg0 + 0x1BE8, 0x2C, &data_ov016_02227620, &data_ov016_02227650, 4, 6);
            return;
        case 2:
            func_ov016_022256a4(arg0 + 0x370, 0x75, &data_ov016_02227518, 0, 2, 0xC);
            func_ov016_022256a4(arg0 + 0xFAC, 0xF, &data_ov016_022279fc, 0, 0xB, 0xC);
            func_ov016_022258b4(arg0 + 0x1BE8, 0x2C, &data_ov016_02227578, &data_ov016_0222759c, 3, 6);
            return;
        default:
            func_ov016_022256a4(arg0 + 0x370, 0x75, &data_ov016_02227a80, 0, 0xE, 0xC);
            func_ov016_022258b4(arg0 + 0x1BE8, 0x2C, &data_ov016_022275c0, &data_ov016_022275f0, 4, 6);
            return;
    }
}
