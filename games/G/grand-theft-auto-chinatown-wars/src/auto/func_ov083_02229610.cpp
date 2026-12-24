/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);                          
M2C_UNK func_020a80cc(...);              
M2C_UNK func_020a8454(...);                   
s32 func_020aa570(...);                          
M2C_UNK func_020aaf64(...);    
M2C_UNK func_020ac044(...);              
M2C_UNK func_020ad6bc(...);                      
M2C_UNK func_020af454(...);                            
M2C_UNK func_020bd540(...);              
M2C_UNK func_020bf1c0(...); 
M2C_UNK func_020bf1e4(...);              
M2C_UNK func_020bf1f8(...);              
M2C_UNK func_020bfa7c(...);              
M2C_UNK func_ov083_02227610(...);           
M2C_UNK func_ov083_02229738(...);                
M2C_UNK func_ov083_02229800(...);                
s8 *func_ov083_0222985c(...);             
s8 *func_ov083_02229864(...);             
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov083_02229610(s8 *arg0) {
    s32 var_r4;
    s32 var_r4_2;

    func_020af454();
    func_020a8454(&data_021ec7a8);
    func_020a80cc(&data_021ec7a8, 1);
    func_020ac044(&data_021ec67c, 0);
    if (func_020a74d8(arg0 + 0x110) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x110)))->v();
    }
    func_ov083_02229738(arg0 + 0x31C);
    func_ov083_02229800(arg0 + 0x16E8);
    if (func_020aa570(arg0 + 0x128) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x128)))->v();
    }
    if (func_020a74d8(arg0 + 0x120) != 0) {
        func_020ad6bc(arg0 + 0x120);
    }
    func_ov083_02227610(arg0 + 0x13C, 1);
    func_ov083_02227610(arg0 + 0x178, 1);
    var_r4 = (s32) (0);
    do {
        func_ov083_02227610(func_ov083_0222985c(arg0 + 0x1B4, var_r4), 0);
        var_r4 += 1;
    } while (var_r4 < 2);
    var_r4_2 = (s32) (0);
    do {
        func_ov083_02227610(func_ov083_02229864(arg0 + 0x22C, var_r4_2), 0);
        var_r4_2 += 1;
    } while (var_r4_2 < 4);
    func_020aaf64(&data_021ebfe3, 0x336, 0x4EB, 0x4CC);
    func_020bd540(&data_021ebfe9, 1);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
}
}
