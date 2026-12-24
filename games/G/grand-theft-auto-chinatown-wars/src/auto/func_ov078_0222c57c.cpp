/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_020a3818(...);        
s32 func_020b7774(...);                        
M2C_UNK func_ov078_0222c038(...); 
extern M2C_UNK data_ov078_022302dc;
extern M2C_UNK data_ov078_022302e8;
extern M2C_UNK data_ov078_022307d4;
extern M2C_UNK data_ov078_022307e0;
extern M2C_UNK data_ov078_022307ec;
extern M2C_UNK data_ov078_022307f8;

void func_ov078_0222c57c(s8 *arg0, s32 arg1, s32 arg2) {
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];

    func_020a3818(sp6C, &data_ov078_022302dc);
    func_020a3818(sp78, &data_ov078_022307d4);
    func_ov078_0222c038(arg0 + 0x1C, sp78, arg2, 1, sp6C, 0, func_020b7774(0x1E, 0x3C));
    func_020a3818(sp54, &data_ov078_022302e8);
    func_020a3818(sp60, &data_ov078_022307e0);
    func_ov078_0222c038(arg0 + 0x78, sp60, arg2, 1, sp54, 0, func_020b7774(0x1E, 0x3C));
    func_02002008(sp18, 0);
    func_02002008(sp1C, 0);
    func_02002008(sp20, 0);
    func_02001c34(sp3C, sp20, sp1C, sp18);
    func_020a3818(sp48, &data_ov078_022307ec);
    func_ov078_0222c038(arg0 + 0xD4, sp48, arg2, 2, sp3C, arg1, func_020b7774(0x1E, 0x3C));
    func_02002008(spC, 0);
    func_02002008(sp10, 0);
    func_02002008(sp14, 0);
    func_02001c34(sp24, sp14, sp10, spC);
    func_020a3818(sp30, &data_ov078_022307f8);
    func_ov078_0222c038(arg0 + 0x130, sp30, arg2, 2, sp24, arg1, func_020b7774(0x1E, 0x3C));
    M2C_FIELD(arg0, s8 *, 0x18C) = (s8) (0);
}
}
