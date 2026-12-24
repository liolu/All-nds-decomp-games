/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c44();                         /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_02148adc(); /* extern */
extern M2C_UNK data_ov097_02230f6c;
extern M2C_UNK func_02016c68;
extern M2C_UNK func_020a297c;

M2C_UNK **func_ov097_0222e934(M2C_UNK **arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    void *var_r4;
    void *var_r5;

    func_020af2dc();
    *arg0 = &data_ov097_02230f6c;
    func_02148adc((s8 *) arg0 + 0x1C, 2, 8, &func_020a297c, &func_02016c68);
    func_02148adc((s8 *) arg0 + 0x2C, 2, 8, &func_020a297c, &func_02016c68);
    var_r5 = (s8 *) arg0 + 0x3C;
    var_r4 = (s8 *) arg0 + 0x54;
    do {
        func_02001c44((u32) var_r5);
        var_r5 += 0xC;
    } while ((u32) var_r5 < (u32) var_r4);
    do {
        func_02001c44((u32) var_r4);
        var_r4 += 0xC;
    } while ((u32) var_r4 < (u32) ((s8 *) arg0 + 0x6C));
    func_02001970(sp30, 0x1000);
    func_02001970(sp2C, 0);
    func_02001970(sp28, 0);
    func_02001c34(sp58, sp30, sp2C, sp28);
    func_02001c54((s8 *) arg0 + 0x3C, sp58);
    func_02001970(sp24, 0xFFFFF000);
    func_02001970(sp20, 0);
    func_02001970(sp1C, 0);
    func_02001c34(sp4C, sp24, sp20, sp1C);
    func_02001c54((s8 *) arg0 + 0x48, sp4C);
    func_02001970(sp18, 0x1000);
    func_02001970(sp14, 0x19000);
    func_02001970(sp10, 0xFFFF1000);
    func_02001c34(sp40, sp18, sp14, sp10);
    func_02001c54((s8 *) arg0 + 0x54, sp40);
    func_02001970(spC, 0xFFFFF000);
    func_02001970(sp8, 0x19000);
    func_02001970(sp4, 0xFFFF1000);
    func_02001c34(sp34, spC, sp8, sp4);
    func_02001c54((s8 *) arg0 + 0x60, sp34);
    return arg0;
}
