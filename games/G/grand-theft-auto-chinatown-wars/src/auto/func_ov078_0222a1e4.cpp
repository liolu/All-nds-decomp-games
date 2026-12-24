/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a74d8(...);                       
M2C_UNK func_020a80cc(...);              
s32 func_020aa570(...);                             
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020af454(...);                            
M2C_UNK func_020b01b8(...);                   
M2C_UNK func_020b8618(...);              
M2C_UNK func_ov078_0222a2ec(...);     
M2C_UNK func_ov078_0222a2f8(...);     
M2C_UNK func_ov078_0222a304(...);     
M2C_UNK func_ov078_0222a310(...); 
M2C_UNK func_ov078_0222a320(...);                
M2C_UNK func_ov078_0222a330(...);     
M2C_UNK func_ov078_0222a364(...); 
M2C_UNK func_ov078_0222b28c(...);           
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov078_02231248;

void func_ov078_0222a1e4(s8 *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_020a80cc(&data_021ec7a8, 1);
    if (func_020aa570(arg0 + 0x274C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x274C)))->v();
    }
    func_020abcc4(sp28, &data_021ec67c);
    if (func_020a74d8(sp28) != 0) {
        func_020b8618(sp28, 0);
    }
    func_ov078_0222a2ec(sp20, arg0 + 0x25E4);
    func_ov078_0222a2f8(arg0 + 0x1D4, sp20);
    func_02016c68(sp20);
    func_ov078_0222a304(sp18, arg0 + 0x263C);
    func_ov078_0222a310(arg0 + 0x1D4, sp18, 0);
    func_02016c68(sp18);
    func_ov078_0222a304(sp10, arg0 + 0x269C);
    func_ov078_0222a310(arg0 + 0x1D4, sp10, 1);
    func_02016c68(sp10);
    func_ov078_0222a320(arg0 + 0x29C);
    func_ov078_0222b28c(arg0, 1);
    func_ov078_0222a330(sp8, arg0 + 0x2734);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov078_02231248));
    func_ov078_0222a364(arg0 + 0x1D4, sp8, sp0);
    func_02002a58(sp0);
    func_020b01b8(sp8);
    func_02016c74(sp28);
}
}
