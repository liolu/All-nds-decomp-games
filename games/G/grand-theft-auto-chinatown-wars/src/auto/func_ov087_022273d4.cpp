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
extern "C" {
M2C_UNK func_020a1684(...);                 
s32 func_020a74d8(...);                          
M2C_UNK func_020a8454(...);                   
s32 func_020aa570(...);                          
M2C_UNK func_020ad9d0(...);              
M2C_UNK func_020bde44(...);         
M2C_UNK func_020bde58(...);         
M2C_UNK func_020bf1c0(...); 
M2C_UNK func_020bf1e4(...);              
M2C_UNK func_020bf1f8(...);              
M2C_UNK func_020bfa7c(...);              
M2C_UNK func_020c0510(...);              
M2C_UNK func_ov087_02227508(...);                   
M2C_UNK func_ov087_02227538(...);           
M2C_UNK func_ov087_02227558(...);                
M2C_UNK func_ov087_02227568(...);                
s32 func_ov087_02227578(...);                    
M2C_UNK func_ov087_022275a0(...);                
M2C_UNK func_ov087_022275b0(...);                
M2C_UNK func_ov087_022275c0(...);                
M2C_UNK func_ov087_022275d0(...);                
M2C_UNK func_ov087_022275f8(...);                
M2C_UNK func_ov087_02227608(...);                
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov087_022273d4(s8 *arg0) {
    func_020a8454(&data_021ec7a8);
    func_ov087_02227508(arg0 + 0x1C);
    if (func_020aa570(arg0 + 0x27D8) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x27D8)))->v();
    }
    if (func_020a74d8(arg0 + 0x2570) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x2570)))->v();
    }
    func_ov087_02227538(arg0 + 0x25A0, 0);
    func_ov087_02227558(arg0 + 0xE28);
    func_ov087_02227568(arg0 + 0x1FD4);
    func_020c0510(&data_021ebfe9, func_ov087_02227578(arg0 + 0x25A0));
    func_ov087_022275a0(arg0 + 0x25A0);
    func_ov087_022275b0(arg0 + 0x19C8);
    func_ov087_022275c0(arg0 + 0x1B34);
    func_ov087_022275d0(arg0 + 0x80);
    if (func_020aa570(arg0 + 0x2568) != 0) {
        func_020a1684(arg0 + 0x2568, 0);
        ((VC0 *) (((s8 *) arg0 + 0x2568)))->v();
    }
    func_ov087_022275f8(arg0 + 0x2410);
    func_ov087_02227608(arg0 + 0x24CC);
    func_020ad9d0(&data_021ec67c, 6);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde58(&data_021ebfe9, 0x64, 0);
    func_020bf1f8(&data_021ebfe9, 1);
    func_020bfa7c(&data_021ebfe9, 1);
    func_020bf1e4(&data_021ebfe9, 1);
    func_020bf1c0(&data_021ebfe9, 1, 1, 1, 1);
}
}
