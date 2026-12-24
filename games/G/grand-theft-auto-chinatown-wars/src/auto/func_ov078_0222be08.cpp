/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_020a3818(...);        
M2C_UNK func_ov078_0222beb8(...);                
M2C_UNK func_ov078_0222c038(...); 
extern M2C_UNK data_ov078_022300d8;
extern M2C_UNK data_ov078_022300e4;
extern M2C_UNK data_ov078_02230424;

void func_ov078_0222be08(s8 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK spC;
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10;
    M2C_UNK *var_r4;
    s32 var_r6;
    s8 *var_r5;

    spC = (M2C_UNK) (arg0);
    sp10 = (s32) (arg2);
    func_ov078_0222beb8(arg0 + 0x18C);
    var_r4 = (M2C_UNK *) (&data_ov078_02230424);
    var_r6 = (s32) (0);
    var_r5 = (s8 *) (spC + 0x1C);
    do {
        func_02002008(sp14, 0);
        func_02002008(sp18, 0);
        func_02002008(sp1C, 0);
        func_02001c34(sp38, sp1C, sp18, sp14);
        func_020a3818(sp44, var_r4);
        func_ov078_0222c038(var_r5, sp44, sp10, 1, sp38, arg1, 0);
        var_r6 += 1;
        var_r4 = (M2C_UNK *) ((s8 *) var_r4 + 0xC);
        var_r5 += 0x5C;
    } while (var_r6 < 3);
    func_020a3818(sp20, &data_ov078_022300e4);
    func_020a3818(sp2C, &data_ov078_022300d8);
    func_ov078_0222c038(spC + 0x130, sp2C, sp10, 1, sp20, 0, 0x96);
    M2C_FIELD(spC, s8 *, 0x1C4) = (s8) (0);
}
}
