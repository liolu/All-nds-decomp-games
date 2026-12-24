/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c54(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a6e68(...);   
s32 func_020a74d8(...);                             
M2C_UNK func_020a7674(...); 
s32 func_020b7774(...);                        
M2C_UNK func_020b7848(...);              
M2C_UNK func_020b7d30(...);                    
M2C_UNK func_020b7f50(...); 
M2C_UNK func_020b8bb8(...);              
s32 func_ov080_022234c4(...);      
extern M2C_UNK data_ov080_02228f98;
extern M2C_UNK data_ov080_02228fd0;

void func_ov080_0222337c(s32 arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC;
    s32 var_r7;
    s32 temp_r6;
    s32 var_r4;

    if (func_020a74d8(arg0 + 0x68) == 0) {
        return;
    }
    spC = (s32) (func_020b7774(0xC, 0xE));
    var_r7 = (s32) (func_020b7774(0xC, 0xE));
    temp_r6 = (s32) (func_020b7774(0, 0x65));
    func_020b7848(sp40, arg0 + 0x68);
    func_020b7848(sp38, arg0 + 0x58);
    if (func_ov080_022234c4(sp40, sp38) == 0) {
        var_r4 = (s32) (1);
    } else {
        var_r4 = (s32) (0);
    }
    func_02016c74(sp38);
    func_02016c74(sp40);
    if (var_r4 != 0) {
        var_r7 = (s32) (0 - var_r7);
    }
    if (temp_r6 <= 0x32) {
        spC = (s32) (0 - spC);
    }
    if (temp_r6 <= 0x1E) {
        func_020b7d30(arg0 + 0x68, 0x78);
    } else {
        func_020b7d30(arg0 + 0x68, 0xF);
    }
    func_02002008(sp2C, 0);
    func_02002008(sp30, var_r7);
    func_02002008(sp34, spC);
    func_02001c34(sp48, sp34, sp30, sp2C);
    func_020a6e68(sp54, arg0 + 0x58, sp48);
    func_02001c54(arg0 + 0x90, sp54);
    func_02002008(sp24, 1);
    func_02002008(sp28, 0x28);
    func_020b7f50(arg0 + 0x68, arg0 + 0x90, 0, 0, 0x20000021, sp28, sp24);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov080_02228fd0));
    func_02002008(sp20, 0x14);
    func_020a7674(arg0 + 0x68, arg0 + 0x90, sp20, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov080_02228f98));
    func_020b8bb8(arg0 + 0x68, sp10);
    func_02002a58(sp10);
}
}
