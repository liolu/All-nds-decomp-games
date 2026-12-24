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
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001960(...);        
M2C_UNK func_02001968(...);        
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02001c54(...);        
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a1984(...);                   
M2C_UNK func_020a6e68(...); 
M2C_UNK func_020a719c(...);                 
s32 func_020a74d8(...);                       
M2C_UNK func_020a7674(...); 
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020ac720(...);      
M2C_UNK func_020ad194(...);                      
M2C_UNK func_020af454(...);                            
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov022_0222a8d8;

void func_ov022_02225d90(s8 **arg0) {
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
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
    s32 sp0[2];
    s32 var_r5;

    func_020af454();
    ((VC0 *) (arg0))->v();
    if ((func_020a74d8((s8 *) arg0 + 0x60) == 0) || (func_020a74d8((s8 *) arg0 + 0x70) == 0)) {
        return;
    }
    func_02001c44(sp68);
    func_020a1984(sp34);
    func_020abcc4(sp2C, &data_021ec67c);
    if (func_020a74d8(sp2C) == 0) {
        var_r5 = (s32) (1);
    } else {
        var_r5 = (s32) (0);
    }
    func_02016c74(sp2C);
    if (var_r5 != 0) {
        func_02002008(sp20, 0);
        func_02002008(sp24, 1);
        func_02002008(sp28, 0);
        func_02001c34(sp50, sp28, sp24, sp20);
        func_020a6e68(sp5C, &data_021ec67c, sp50);
        func_02001c54(sp68, sp5C);
        func_02001970(sp1C, 0x3000);
        func_02001960(sp34, sp1C);
    } else {
        func_02002008(sp10, 0);
        func_02002008(sp14, 0);
        func_02002008(sp18, -3);
        func_02001c34(sp38, sp18, sp14, sp10);
        func_020a6e68(sp44, &data_021ec67c, sp38);
        func_02001c54(sp68, sp44);
        func_02001970(spC, 0x3800);
        func_02001960(sp34, spC);
    }
    func_020ad194((s8 *) arg0 + 0x60);
    func_020a719c((s8 *) arg0 + 0x60, 0);
    func_020ac720((s8 *) arg0 + 0x60, sp68, 0x100000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov022_0222a8d8));
    func_02001968(sp8, sp34);
    func_020a7674((s8 *) arg0 + 0x60, sp68, sp8, sp0);
    func_02002a58(sp0);
}
}
