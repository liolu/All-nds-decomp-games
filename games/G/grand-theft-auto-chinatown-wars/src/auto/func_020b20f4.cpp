/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016cbc(...);           
M2C_UNK func_020a2a3c(...);         
s32 func_020a74d8(...);                          
M2C_UNK func_020a7da8(...);                      
M2C_UNK func_020a7db4(...);                      
s32 func_020a7df8(...);                          
s32 func_020aa570(...);                          
M2C_UNK func_020adae0(...);              
M2C_UNK func_020af454(...);                            
M2C_UNK func_020afa3c(...);                 
M2C_UNK func_020afc48(...);                 
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_020b01d8(...);           
M2C_UNK func_020b8d1c(...);                   
s32 func_020bfc3c(...);                       
M2C_UNK func_020c13d4(...);              
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_020b20f4(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;

    func_020af454();
    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x4C));
    if ((temp_r0 == 0) || (temp_r0 == 3)) {
        if (M2C_FIELD(arg0, s32 *, 0x60) != 0x7F) {
            if (func_020a7df8(arg0 + 0x48) == 0) {
                var_r0 = (s32) (1);
            } else {
                var_r0 = (s32) (0);
            }
            if (var_r0 == 1) {
                func_020afc48(arg0, 0);
                func_020a7db4(arg0 + 0x48);
            }
        }
    } else {
        if (func_020a7df8(arg0 + 0x48) == 0) {
            var_r0_2 = (s32) (1);
        } else {
            var_r0_2 = (s32) (0);
        }
        if (var_r0_2 == 0) {
            func_020afc48(arg0, 1);
            func_020a7da8(arg0 + 0x48);
        }
    }
    if (func_020aa570(arg0 + 0x50) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x50)))->v();
    }
    if (func_020a74d8(arg0 + 0x40) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x40)))->v();
    }
    func_020afa3c(arg0, 0);
    func_020adae0(&data_021ec67c, 0);
    if (func_020bfc3c(&data_021ebfe9) == 0) {
        func_020c13d4(&data_021ebfe9, 0);
    }
    func_020b8d1c(sp18);
    func_020b01d8(arg0 + 0x64, sp18);
    func_020b01b8(sp18);
    M2C_FIELD(arg0, s8 *, 0x5D) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x5C) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x71) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x70) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x72) = (s8) (0);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (-1);
    func_020a2a3c(sp10, 0, 0);
    func_02016cbc(arg0 + 0x20, sp10);
    func_02002a58(sp10);
    func_020a2a3c(sp8, 0, 0);
    func_02016cbc(arg0 + 0x28, sp8);
    func_02002a58(sp8);
    func_020a2a3c(sp0, 0, 0);
    func_02016cbc(arg0 + 0x30, sp0);
    func_02002a58(sp0);
}
}
