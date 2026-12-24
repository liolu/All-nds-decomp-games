/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020170a4(...);                         
s32 func_020a1988(...);                             
M2C_UNK func_020a1998(...);               
M2C_UNK func_020a21a8(...);          
M2C_UNK func_020a5114(...);                   
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a80cc(...);              
s32 func_020aa570(...);                          
M2C_UNK func_020ada7c(...);         
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af480(...);       
M2C_UNK func_020b7b9c(...);              
s32 func_020b7be4(...);                       
M2C_UNK func_020b7cc0(...);              
M2C_UNK func_020b8618(...);              
M2C_UNK func_ov063_02229338(...);     
M2C_UNK func_ov063_02229d84(...);                
extern M2C_UNK data_021ebfe4;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov063_0222ec48;

void func_ov063_0222b168(s8 *arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 var_r5;

    func_020af454();
    M2C_FIELD(arg0, s32 *, 0x224) = (s32) (5);
    func_020a5114(&data_021ebfe4);
    func_ov063_02229d84(arg0 + 0x378);
    if (func_020aa570(arg0 + 0x228) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x228)))->v();
    }
    func_020a80cc(&data_021ec7a8, 1);
    func_ov063_02229338(sp38, arg0 + 0x378);
    if (func_020b7be4(sp38) < 0x23) {
        var_r5 = (s32) (1);
    } else {
        var_r5 = (s32) (0);
    }
    func_02016c74(sp38);
    if (var_r5 != 0) {
        func_ov063_02229338(sp30, arg0 + 0x378);
        func_020b7cc0(sp30, 0x23);
        func_02016c74(sp30);
    }
    func_ov063_02229338(sp28, arg0 + 0x378);
    func_020b7b9c(sp28, 0);
    func_02016c74(sp28);
    func_ov063_02229338(sp20, arg0 + 0x378);
    func_020a7004(sp20, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_02016c74(sp20);
    func_020ada7c(&data_021ec67c, 0, 1);
    func_ov063_02229338(sp18, arg0 + 0x378);
    func_020b8618(sp18, 1);
    func_02016c74(sp18);
    func_020a1998(func_020a1988(0), 1, 0);
    func_020170a4(1);
    func_020a21a8(func_020a1988(0), 0xF, 1, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222ec48));
}
}
