/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02001c54(...);        
M2C_UNK func_02001ff8(...);        
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a6e68(...); 
s32 func_020a6f30(...);                       
M2C_UNK func_020a6f74(...);                 
s32 func_020a74d8(...);                       
M2C_UNK func_020abc28(...);           
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020abd84(...);      
M2C_UNK func_020ac9dc(...);                 
M2C_UNK func_020b61e8(...);   
s32 func_020b7774(...);                        
M2C_UNK func_020bceb8(...); 
s32 func_020bdf8c(...); 
s32 func_ov010_02220d5c(...);         
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov010_02224548;

void func_ov010_02220c04(s8 *arg0) {
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 var_r6;
    s32 var_r4;

    func_020abcc4(sp38, &data_021ec67c);
    var_r6 = (s32) (0);
    var_r4 = (s32) (0);
    if (func_020a74d8(sp38) != 0) {
        func_020abcc4(sp30, &data_021ec67c);
        var_r6 = (s32) (1);
        if (func_020a6f30(sp30) != 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp30);
    }
    func_02016c74(sp38);
    if (var_r4 != 0) {
        func_02001c44(sp70);
        func_02001c44(sp64);
        func_020abcc4(sp28, &data_021ec67c);
        func_02001970(sp24, 0);
        func_02001970(sp20, func_020b7774(0x32, 0x50) << 0xC);
        func_02001970(sp1C, 0);
        func_02001c34(sp4C, sp24, sp20, sp1C);
        func_020a6e68(sp58, sp28, sp4C);
        func_02001c54(sp70, sp58);
        func_02016c74(sp28);
        func_02002008(sp18, 0);
        if (func_020bdf8c(&data_021ebfe9, sp70, 0, sp64, 0, sp18) != 0) {
            func_02001ff8(sp40, sp64);
            if (func_ov010_02220d5c(arg0, sp40) != 0) {
                if (func_020a74d8(arg0 + 0x28) != 0) {
                    ((VC0 *) (((s8 *) arg0 + 0x28)))->v();
                }
                func_020bceb8(sp10, &data_021ebfe9, 1, 0);
                func_020abc28(arg0 + 0x28, sp10);
                func_02016c68(sp10);
                func_020abd84(arg0 + 0x28, sp64, 1);
                func_020ac9dc(arg0 + 0x28, 0x100000);
                func_020a6f74(arg0 + 0x28, 1);
            }
        }
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov010_02224548));
        func_020b61e8(&data_021ebfe2, 0xA, sp8);
        func_02002a58(sp8);
    }
}
}
