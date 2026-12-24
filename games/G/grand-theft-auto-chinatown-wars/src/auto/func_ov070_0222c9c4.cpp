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
struct VC1 {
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
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a6f30(...);                             
M2C_UNK func_020a6f74(...);              
s32 func_020a74d8(...);                             
M2C_UNK func_020a75ac(...);              
M2C_UNK func_020abffc(...);    
M2C_UNK func_020ac32c(...);         
M2C_UNK func_020ace88(...);              
M2C_UNK func_020ad0b8(...);         
M2C_UNK func_020ad208(...);              
M2C_UNK func_020ad218(...);              
M2C_UNK func_020af480(...);       
s32 func_020b7774(...);                        
M2C_UNK func_020b7848(...);           
M2C_UNK func_020b785c(...);                    
M2C_UNK func_ov070_02227440(...);      
M2C_UNK func_ov070_022274a0(...);     
s32 func_ov070_02228e88(...); 
M2C_UNK func_ov070_02228f40(...);        
extern M2C_UNK data_ov070_0222f3d0;

s32 func_ov070_0222c9c4(s8 *arg0, s32 arg1) {
    s32 sp98[2];
    s32 sp90[2];
    s32 sp88[2];
    s32 sp80[2];
    s32 sp78[2];
    s32 sp70[2];
    s32 sp68[2];
    s32 sp60[2];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    if (func_020a74d8(arg1) == 0) {
        return (s32) (0);
    }
    if (func_020a6f30(arg1) == 0) {
        return (s32) (0);
    }
    func_020b785c(arg0 + 0x7C, arg1);
    M2C_FIELD(arg0, s32 *, 0x14C) = (s32) (0);
    func_020b7848(sp98, arg0 + 0x7C);
    temp_r5 = (s32) (func_ov070_02228e88(arg0 + 0x38, 0x11, sp98, 0));
    func_02016c74(sp98);
    if (temp_r5 == 0) {

    } else {
        func_ov070_022274a0(sp90, arg0 + 0x38);
        func_020ace88(sp90, 4);
        func_02016c68(sp90);
        func_ov070_022274a0(sp88, arg0 + 0x38);
        func_020abffc(sp88, 8, -1, 0);
        func_02016c68(sp88);
        func_ov070_022274a0(sp80, arg0 + 0x38);
        func_020ac32c(sp80, 1, 0);
        func_02016c68(sp80);
        func_ov070_022274a0(sp78, arg0 + 0x38);
        func_ov070_02228f40(sp78, 8);
        func_02016c68(sp78);
        func_ov070_02227440(arg0 + 0x38, 5, 3);
        ((VC1 *) ((s8 *)(arg0) + 0x1C))->v();
        func_ov070_022274a0(sp70, arg0 + 0x38);
        func_020ad0b8(sp70, 0, 1);
        func_02016c68(sp70);
        func_ov070_022274a0(sp68, arg0 + 0x38);
        func_020a6f74(sp68, 1);
        func_02016c68(sp68);
        func_ov070_022274a0(sp60, arg0 + 0x38);
        func_020a75ac(sp60, 0);
        func_02016c68(sp60);
        func_ov070_022274a0(sp58, arg0 + 0x38);
        func_020ad218(sp58, func_020b7774(0x14, 0x1E));
        func_02016c68(sp58);
        func_ov070_022274a0(sp50, arg0 + 0x38);
        func_020ad208(sp50, func_020b7774(0x26, 0x2A));
        func_02016c68(sp50);
    }
    func_020b7848(sp48, arg0 + 0x7C);
    temp_r5_2 = (s32) (func_ov070_02228e88(arg0 + 0x68, 0x11, sp48, 1));
    func_02016c74(sp48);
    if (temp_r5_2 == 0) {

    } else {
        func_ov070_022274a0(sp40, arg0 + 0x68);
        func_020ace88(sp40, 4);
        func_02016c68(sp40);
        func_ov070_022274a0(sp38, arg0 + 0x68);
        func_020abffc(sp38, 8, -1, 0);
        func_02016c68(sp38);
        func_ov070_022274a0(sp30, arg0 + 0x68);
        func_020ac32c(sp30, 1, 0);
        func_02016c68(sp30);
        func_ov070_022274a0(sp28, arg0 + 0x68);
        func_ov070_02228f40(sp28, 8);
        func_02016c68(sp28);
        func_ov070_02227440(arg0 + 0x68, 5, 3);
        ((VC0 *) ((s8 *)(arg0) + 0x4C))->v();
        func_ov070_022274a0(sp20, arg0 + 0x68);
        func_020ad0b8(sp20, 0, 1);
        func_02016c68(sp20);
        func_ov070_022274a0(sp18, arg0 + 0x68);
        func_020a6f74(sp18, 1);
        func_02016c68(sp18);
        func_ov070_022274a0(sp10, arg0 + 0x68);
        func_020a75ac(sp10, 0);
        func_02016c68(sp10);
        func_ov070_022274a0(sp8, arg0 + 0x68);
        func_020ad218(sp8, func_020b7774(0x14, 0x1E));
        func_02016c68(sp8);
        func_ov070_022274a0(sp0, arg0 + 0x68);
        func_020ad208(sp0, func_020b7774(0x26, 0x2A));
        func_02016c68(sp0);
    }
    M2C_FIELD(arg0, s8 *, 0x148) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x149) = (s8) (0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f3d0));
    return (s32) (1);
}
}
