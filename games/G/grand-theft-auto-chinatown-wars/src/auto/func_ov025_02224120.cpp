/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c74(...);                   
s32 func_020a6f30(...);                          
M2C_UNK func_020a7004(...); 
s32 func_020a74d8(...);                       
M2C_UNK func_020a8444(...);                   
M2C_UNK func_020a8454(...);                   
M2C_UNK func_020a86d0(...);                   
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b7bc4(...);                 
M2C_UNK func_020b7cc0(...);              
M2C_UNK func_020b8bfc(...);                 
M2C_UNK func_020b8c48(...);                 
M2C_UNK func_ov025_02223a3c(...);                   
M2C_UNK func_ov025_022241f8(...);                
M2C_UNK func_ov025_022242c4(...);                
M2C_UNK func_ov025_02224308(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov025_02224120(s8 *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r5;

    func_020af454();
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_ov025_02223a3c(arg0 + 0x408);
    func_ov025_022242c4(arg0);
    func_ov025_02224308(arg0);
    func_020abcc4(sp20, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp20));
    func_02016c74(sp20);
    if (temp_r5 != 0) {
        func_020abcc4(sp18, &data_021ec67c);
        func_020b7cc0(sp18, 0xFF);
        func_02016c74(sp18);
    }
    func_ov025_022241f8(arg0 + 0x1C8);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (func_020a6f30(arg0 + 0x1C) != 0) {
            func_020a7004(arg0 + 0x1C, 0, 0, 0, 0, 0, 1, 0, 0, 0);
            func_020b8c48(arg0 + 0x1C, 1);
            func_020b8bfc(arg0 + 0x1C, 0x64);
            func_020b7bc4(arg0 + 0x1C, 0);
        }
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    func_020a86d0(&data_021ec7a8);
}
}
