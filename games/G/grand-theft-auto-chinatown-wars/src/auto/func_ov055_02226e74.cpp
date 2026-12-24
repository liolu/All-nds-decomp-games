/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a25b4(...);        
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a2a74(...);                   
M2C_UNK func_020a6f74(...);                 
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a723c(...);                 
M2C_UNK func_020abc14(...);              
M2C_UNK func_020abc28(...);              
M2C_UNK func_020abd84(...);               
M2C_UNK func_020abdb8(...);                 
M2C_UNK func_020ac2c0(...);        
M2C_UNK func_020ac7d0(...);            
M2C_UNK func_020acb28(...);                    
M2C_UNK func_020ad0b8(...);               
M2C_UNK func_020b400c(...);           
M2C_UNK func_020b4538(...);   
M2C_UNK func_020bceb8(...); 
M2C_UNK func_ov055_022254f8(...); 
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov055_02226e74(s8 *arg0) {
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];

    func_020bceb8(sp2C, &data_021ebfe9, 0x13, 0);
    func_020abc28(arg0 + 0x1C, sp2C);
    func_02016c68(sp2C);
    func_020acb28(arg0 + 0x1C, 1);
    func_020abc14(sp24, arg0 + 0x1C);
    func_020b4538(&data_021ebfe8, sp24, 0);
    func_02016c68(sp24);
    func_020ad0b8(arg0 + 0x1C, 0x39, 0x39);
    func_020abd84(arg0 + 0x1C, arg0 + 0x60, 1);
    func_020abdb8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x6C));
    func_020a6f74(arg0 + 0x1C, 1);
    func_020ac2c0(sp20, &data_021ec67c);
    func_020b400c(sp18, arg0 + 0x1C);
    func_020a25b4(sp20, sp18);
    func_020a2660(sp18);
    func_020a2a74(sp20);
    func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
    func_020a723c(arg0 + 0x1C, 1);
    func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_ov055_022254f8(arg0, 1, 1, 0);
    ((VC0 *) (arg0))->v();
}
}
