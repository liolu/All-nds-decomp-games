/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
struct VC3 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a2a14(...);               
s32 func_020a6f30(...);                          
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a71f4(...);                 
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                          
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020ac968(...);   
M2C_UNK func_020aced0(...);                   
M2C_UNK func_020ad640(...);                 
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b400c(...);        
M2C_UNK func_020b7b9c(...);                 
M2C_UNK func_020b8494(...); 
M2C_UNK func_020b8c48(...);                 
s32 func_ov090_02221560(...);                    
M2C_UNK func_ov090_022215c0(...);                
M2C_UNK func_ov090_022216c4(...);                   
M2C_UNK func_ov090_022217e0(...);                   
M2C_UNK func_ov090_02221c9c(...);     
extern M2C_UNK data_021ec67c;

void func_ov090_022230e0(s8 *arg0) {
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 temp_r5;

    func_020af454();
    func_ov090_022216c4(arg0 + 0xEC);
    func_ov090_022217e0(arg0 + 0x154);
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC3 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (func_020aa570(arg0 + 0xE0) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0xE0)))->v();
    }
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020b7b9c(arg0 + 0x1C, 0);
        func_020a7004(arg0 + 0x1C, 0, 0, 0, 0, 0, 1, 0, 0, 0);
        func_020a71f4(arg0 + 0x1C, 0);
    }
    if (func_ov090_02221560(arg0 + 0x4C) != 0) {
        func_ov090_02221c9c(sp4C, arg0 + 0x4C);
        func_020aced0(sp4C);
        func_02016c68(sp4C);
        func_ov090_02221c9c(sp44, arg0 + 0x4C);
        func_020b400c(sp3C, &data_021ec67c);
        func_020ac968(sp44, sp3C, 0x100000);
        func_020a2660(sp3C);
        func_02016c68(sp44);
    }
    if (func_ov090_02221560(arg0 + 0x88) != 0) {
        func_ov090_02221c9c(sp34, arg0 + 0x88);
        func_020aced0(sp34);
        func_02016c68(sp34);
        func_ov090_02221c9c(sp2C, arg0 + 0x88);
        func_020b400c(sp24, &data_021ec67c);
        func_020ac968(sp2C, sp24, 0x100000);
        func_020a2660(sp24);
        func_02016c68(sp2C);
    }
    func_ov090_022215c0(arg0 + 0x30);
    func_ov090_022215c0(arg0 + 0x6C);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (func_020a6f30(arg0 + 0x1C) != 0) {
            func_020b8c48(arg0 + 0x1C, 1);
            func_020ad640(arg0 + 0x1C, 0x1F);
            func_020a7004(arg0 + 0x1C, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            func_020abcc4(sp1C, &data_021ec67c);
            temp_r5 = (s32) (func_020a2a14(sp1C, arg0 + 0x1C));
            func_02016c74(sp1C);
            if (temp_r5 != 0) {
                func_02002008(sp18, 1);
                func_020b8494(arg0 + 0x1C, 1, 0x21, sp18);
            }
        }
        ((VC1 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if (func_020a74d8(arg0 + 0xB0) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xB0)))->v();
    }
    M2C_FIELD(arg0, s8 *, 0x14C) = (s8) (1);
}
}
