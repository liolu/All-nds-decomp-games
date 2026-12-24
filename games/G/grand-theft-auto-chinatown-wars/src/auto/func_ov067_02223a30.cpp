/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a25d0(...);              
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
s32 func_020a74d8(...);                       
s32 func_020aa5f0(...);       
M2C_UNK func_020b400c(...);        
M2C_UNK func_ov067_02221f50(...);                      
M2C_UNK func_ov067_022228f4(...);        
s32 func_ov067_02222900(...);                  
M2C_UNK func_ov067_02222e50(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov067_022264ac;
extern M2C_UNK data_ov067_022264b8;

void func_ov067_02223a30(s32 arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r4;
    s32 var_r6;

    func_020a3818(sp34, &data_ov067_022264b8);
    func_020a3818(sp40, &data_ov067_022264ac);
    func_ov067_02222e50(arg0 + 0x6A4, sp40, sp34);
    func_020a6b2c(sp2C, &data_021ec67c);
    func_02001970(sp28, 0x1000);
    temp_r4 = (s32) (func_020aa5f0(arg0 + 0x6A4, sp2C, sp28));
    func_020a6bcc(sp2C);
    if (temp_r4 != 0) {
        var_r4 = (s32) (0);
        do {
            func_ov067_022228f4(sp20, func_ov067_02222900(arg0 + 0x3C4, var_r4));
            temp_r6 = (s32) (func_020a74d8(sp20));
            func_02016c68(sp20);
            if (temp_r6 != 0) {
                func_ov067_022228f4(sp18, func_ov067_02222900(arg0 + 0x3C4, var_r4));
                func_020a6b2c(sp10, sp18);
                func_02001970(sp28, 0x1000);
                if (func_020aa5f0(arg0 + 0x6A4, sp10, sp28) == 0) {
                    var_r6 = (s32) (1);
                } else {
                    var_r6 = (s32) (0);
                }
                func_020a6bcc(sp10);
                func_02016c68(sp18);
                if (var_r6 != 0) {
                    func_ov067_022228f4(sp8, func_ov067_02222900(arg0 + 0x3C4, var_r4));
                    func_020b400c(sp0, sp8);
                    func_020a25d0(arg0 + 0x6CC, sp0);
                    func_020a2660(sp0);
                    func_02016c68(sp8);
                    func_ov067_02222900(arg0 + 0x3C4, var_r4);
                    func_ov067_02221f50();
                }
            }
            var_r4 += 1;
        } while (var_r4 < 5);
    }
}
}
