/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a80cc(...);              
M2C_UNK func_020a8364(...); 
s32 func_020aa570(...);                          
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
s32 func_ov104_02225bf4(...);                    
M2C_UNK func_ov104_02226354(...);     
M2C_UNK func_ov104_02227048(...);                
M2C_UNK func_ov104_02227cd8(...);                
extern M2C_UNK data_021ec7a8;

void func_ov104_02226f84(s8 *arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];

    func_020a80cc(&data_021ec7a8, 1);
    if (func_020aa570(arg0 + 0x37D4) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x37D4)))->v();
    }
    if (func_020aa570(arg0 + 0x37E0) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x37E0)))->v();
    }
    func_020a8364(&data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1, 1, 1);
    func_ov104_02227048(arg0 + 0x3C0);
    if (func_ov104_02225bf4(arg0 + 0x130) != 0) {
        func_ov104_02226354(sp18, arg0 + 0x130);
        func_020a6b2c(sp10, sp18);
        func_020a7e60(sp20, &data_021ec7a8, sp10, 4, 1);
        func_020aa8d0(arg0 + 0x118, sp20);
        func_020aa800(sp20);
        func_020a6bcc(sp10);
        func_02016c74(sp18);
    }
    func_ov104_02227cd8(arg0);
}
}
