/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_02016c80(...);                      
M2C_UNK func_020a7004(...); 
M2C_UNK func_020af750(...); 
M2C_UNK func_020af7b8(...);       
M2C_UNK func_020af7e4(...);            
M2C_UNK func_020b7848(...);           
M2C_UNK func_ov080_02221d68(...);     

void func_ov080_0222280c(s8 *arg0) {
    s32 sp18[2];

    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x7C), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x7C), 0x4C2, 7, 1, 0, 1);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x7C), 0x16);
    func_02016c80(arg0 + 0x80);
    func_020b7848(sp18, arg0 + 0x34);
    func_ov080_02221d68(arg0 + 0x44, sp18);
    func_02016c74(sp18);
    func_020a7004(arg0 + 0x34, 1, 1, 1, 1, 1, 1, 1, 1, 0);
}
}
