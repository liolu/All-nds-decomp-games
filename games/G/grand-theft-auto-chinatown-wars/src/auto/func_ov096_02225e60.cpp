/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a4e24(...);                   
M2C_UNK func_020a6f74(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020ac094(...);              
s32 func_020ac164(...);                  
M2C_UNK func_020ad684(...);              
M2C_UNK func_020ad9fc(...);              
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020b8dc8(...);                            
M2C_UNK func_020bd448(...); 
M2C_UNK func_020bde44(...);         
M2C_UNK func_020bde74(...);         
M2C_UNK func_020bf1c0(...); 
M2C_UNK func_020bf1e4(...);              
M2C_UNK func_020bf1f8(...);              
M2C_UNK func_020bfa7c(...);              
M2C_UNK func_ov096_0222597c(...); 
s32 func_ov096_02225a74(...);               
M2C_UNK func_ov096_02225e0c(...);           
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov096_022278c8;
extern M2C_UNK data_ov096_022279d0;
extern M2C_UNK data_ov096_022279dc;
extern M2C_UNK data_ov096_022279e8;
extern M2C_UNK data_ov096_02227ff0;

void func_ov096_02225e60(s8 *arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 var_r4;

    if (func_020ac164(&data_021ec67c, 6) > 0) {
        func_020ac094(&data_021ec67c, 6);
    }
    if (func_020a74d8(arg0 + 0x944) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x944)))->v();
    }
    func_ov096_02225e0c(arg0 + 0x1C, 1);
    func_020b8dc8();
    func_020a3818(sp50, &data_ov096_022278c8);
    func_ov096_0222597c(&data_ov000_02218b24, sp50, 1);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020bde44(&data_021ebfe9, 0x19, 0);
    func_020bde74(&data_021ebfe9, 0x19, 0);
    func_020ac094(&data_021ec67c, 6);
    func_020ad9fc(&data_021ec67c, 0x19);
    func_020a3818(sp44, &data_ov096_022279d0);
    func_020bd448(sp24, &data_021ebfe9, 2, sp44, 1, -1, 0);
    func_020ad684(func_ov096_02225a74(arg0 + 0x928, 0), sp24);
    func_020a4e24(sp24);
    func_020a3818(sp38, &data_ov096_022279dc);
    func_020bd448(sp1C, &data_021ebfe9, 1, sp38, 1, -1, 0);
    func_020ad684(func_ov096_02225a74(arg0 + 0x928, 1), sp1C);
    func_020a4e24(sp1C);
    func_020a3818(sp2C, &data_ov096_022279e8);
    func_020bd448(sp14, &data_021ebfe9, 1, sp2C, 1, -1, 0);
    func_020ad684(func_ov096_02225a74(arg0 + 0x928, 2), sp14);
    func_020a4e24(sp14);
    var_r4 = (s32) (0);
    do {
        func_ov096_02225a74(arg0 + 0x928, var_r4);
        if (func_020a74d8() != 0) {
            func_020a6f74(func_ov096_02225a74(arg0 + 0x928, var_r4), 1);
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov096_02227ff0));
    func_020b61e8(&data_021ebfe2, 0x1E, spC);
    func_02002a58(spC);
}
}
