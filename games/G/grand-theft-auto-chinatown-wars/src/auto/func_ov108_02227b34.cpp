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
M2C_UNK func_02001ff8(...);              
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a719c(...);              
M2C_UNK func_020ac40c(...);              
M2C_UNK func_020ad15c(...);         
M2C_UNK func_020b400c(...);           
s32 func_020b7774(...);                        
M2C_UNK func_ov108_02222b00(...);       
M2C_UNK func_ov108_02225e44(...);     
M2C_UNK func_ov108_022260bc(...);     
M2C_UNK func_ov108_02227c88(...); 
M2C_UNK func_ov108_02227ea0(...);           
M2C_UNK func_ov108_02227ee4(...);           
M2C_UNK func_ov108_02227f20(...);           
M2C_UNK func_ov108_02228068(...);      
M2C_UNK func_ov108_02228078(...);           
M2C_UNK func_ov108_02228090(...);           
M2C_UNK func_ov108_022280a8(...);           
M2C_UNK func_ov108_022280b4(...);            

void func_ov108_02227b34(s8 *arg0) {
    s32 sp40[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    func_02001ff8(sp40, arg0 + 0xBC);
    func_ov108_02227c88(arg0 + 0x1C, 0xB, sp40, M2C_FIELD(arg0, s32 *, 0xC8), 0);
    func_ov108_02222b00(arg0 + 0x1C, M2C_FIELD(arg0, u8 *, 0xCC), 1);
    func_ov108_02225e44(sp38, arg0 + 0x1C);
    func_020a7004(sp38, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    func_02016c68(sp38);
    func_ov108_02225e44(sp30, arg0 + 0x1C);
    func_020a719c(sp30, 0);
    func_02016c68(sp30);
    func_ov108_02228068(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0xD0), -1);
    func_ov108_02228078(arg0 + 0x1C, 1);
    func_ov108_02227ea0(arg0 + 0x1C, 0);
    func_ov108_02228090(arg0 + 0x1C, 1);
    if (func_020b7774(0, 0x65) >= 0x32) {
        func_ov108_022280a8(arg0 + 0x1C, 1);
    } else {
        func_ov108_022280a8(arg0 + 0x1C, 0);
    }
    func_ov108_02227ee4(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0xD4));
    func_ov108_02225e44(sp28, arg0 + 0x1C);
    func_020ad15c(sp28, 0, 0xB);
    func_02016c68(sp28);
    func_ov108_02225e44(sp20, arg0 + 0x1C);
    func_020ac40c(sp20, 0);
    func_02016c68(sp20);
    func_ov108_02227f20(arg0 + 0x1C, 0x19);
    func_020b400c(sp18, arg0 + 0xD8);
    func_ov108_022260bc(arg0 + 0x1C, sp18);
    func_020a2660(sp18);
    func_ov108_022280b4(arg0 + 0x1C, M2C_FIELD(arg0, u8 *, 0xE0));
    M2C_FIELD(arg0, s32 *, 0x160) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x15C) = (s32) (0);
    ((VC0 *) (arg0))->v();
}
}
