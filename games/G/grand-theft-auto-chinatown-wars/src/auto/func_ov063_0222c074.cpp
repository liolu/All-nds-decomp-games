/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01ff8f68(...);        
M2C_UNK func_01ff91c0(...); 
M2C_UNK func_02001960(...);        
M2C_UNK func_02001968(...);        
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02001c54(...);              
M2C_UNK func_02001ff8(...);        
s32 func_020a2290(...);                  
M2C_UNK func_020a29c4(...);        
M2C_UNK func_020a2b90(...); 
s32 func_020a4e30(...);                  
M2C_UNK func_020a4e64(...); 
M2C_UNK func_020a7b38(...);        
M2C_UNK func_020abbdc(...); 
M2C_UNK func_ov063_02220be0(...);  
M2C_UNK func_ov063_02220c74(...); 
M2C_UNK func_ov063_02220c94(...);        
M2C_UNK func_ov063_02221d24(...); 
M2C_UNK func_ov063_0222c264(...); 
M2C_UNK func_ov063_0222c300(...); 
M2C_UNK func_ov063_0222c320(...); 
M2C_UNK func_ov063_0222c340(...); 
M2C_UNK func_ov063_0222c364(...);        
M2C_UNK func_ov063_0222c384(...);              
M2C_UNK func_ov063_0222c3f0(...); 

s32 func_ov063_0222c074(M2C_UNK *arg0, M2C_UNK *arg1, M2C_UNK *arg2, M2C_UNK *arg3, s32 arg4, M2C_UNK *arg5) {
    s32 sp10C[3];
    s32 sp100[3];
    s32 spF4[3];
    s32 spE8[3];
    s32 spDC[3];
    s32 spD0[3];
    s32 spC4[3];
    s32 spB8[3];
    s32 spAC[3];
    s32 spA0[3];
    s32 sp94[3];
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp78[1];
    s32 sp74[1];
    s32 sp70[1];
    s32 sp6C[1];
    s32 sp68[1];
    s32 sp64[1];
    s32 sp60[1];
    s32 sp58[2];
    s32 sp54[1];
    s32 sp4C[2];
    s32 sp48[1];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp2C[2];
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
    M2C_UNK *sp0;

    sp0 = (M2C_UNK *) (arg3);
    func_ov063_0222c364(arg0, 2);
    func_ov063_0222c364(arg1, 2);
    func_ov063_0222c364(arg2, 2);
    func_ov063_02220c94(sp0, 2);
    func_02001968(sp78, sp0);
    func_020a29c4(arg1, arg0);
    func_02001ff8(sp10C, arg2);
    func_02001ff8(sp100, arg1);
    func_02001c44(spF4);
    func_02001968(sp48, sp78);
    func_02001ff8(spDC, sp10C);
    func_02001ff8(spE8, sp10C);
    func_ov063_0222c3f0(sp54, spE8, spDC);
    func_020a4e64(sp4C, sp78, sp48);
    func_ov063_0222c264(sp58, sp54, sp4C);
    func_020a7b38(sp74, sp58);
    func_02001ff8(spC4, sp100);
    func_02001ff8(spD0, sp10C);
    func_ov063_0222c3f0(sp70, spD0, spC4);
    func_02001ff8(spAC, sp100);
    func_02001ff8(spB8, sp100);
    func_ov063_0222c3f0(sp6C, spB8, spAC);
    func_02001968(sp28, sp6C);
    func_02001968(sp34, sp70);
    func_020a4e64(sp38, sp70, sp34);
    func_020a4e64(sp2C, sp74, sp28);
    func_ov063_0222c340(sp40, sp38, sp2C);
    func_020a7b38(sp68, sp40);
    if ((func_020a2290(sp68, 0) != 0) || (func_020a4e30(sp74, 0) != 0)) {
        return (s32) (0);
    }
    func_01ff8f68(sp24, sp68);
    func_02001960(sp68, sp24);
    func_02001968(sp18, sp68);
    func_ov063_02220be0(sp1C, sp70);
    func_ov063_02220c74(sp20, sp1C, sp18);
    func_020abbdc(sp64, sp20, sp74);
    func_ov063_02220be0(sp10, sp70);
    func_020a2b90(sp14, sp10, sp68);
    func_020abbdc(sp60, sp14, sp74);
    func_ov063_0222c320(spC, sp64, sp60);
    func_02001960(arg5, spC);
    if (func_020a2290(arg5, 0) != 0) {
        func_ov063_0222c300(sp8, sp64, sp60);
        func_02001960(arg5, sp8);
    }
    if (func_020a2290(arg5, 0) != 0) {
        return (s32) (0);
    }
    func_02001968(sp4, arg5);
    func_02001ff8(sp88, arg0);
    func_01ff91c0(sp94, sp88, sp100);
    func_ov063_02221d24(sp7C, sp10C, sp4);
    func_01ff91c0(spA0, sp94, sp7C);
    func_02001c54(arg4, spA0);
    func_ov063_0222c384(arg4, 2);
    return (s32) (1);
}
}
