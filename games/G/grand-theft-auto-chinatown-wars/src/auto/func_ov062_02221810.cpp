/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_01ff91c0(...); 
M2C_UNK func_02001960(...);              
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c54(...);              
M2C_UNK func_02016cf4(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a68dc(...);              
M2C_UNK func_020a6b2c(...);  
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6f74(...);                    
M2C_UNK func_020a6fc0(...); 
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a719c(...);                    
s32 func_020a74d8(...);                 
M2C_UNK func_020bd22c(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov062_0222876c;

void func_ov062_02221810(s32 arg0, M2C_UNK (***arg1)()) {
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];

    func_020bd22c(sp3C, &data_021ebfe9, 5, 0);
    func_020a68dc(arg0 + 0x20, sp3C);
    func_02016cf4(sp3C);
    func_020a719c(arg0 + 0x20, 1);
    func_020a7004(arg0 + 0x20, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020a6b2c(sp34, arg1);
    func_02001970(sp30, 0);
    func_02001970(sp2C, 0xFFFFCE67);
    func_02001970(sp28, 0x1800);
    func_02001c34(sp68, sp30, sp2C, sp28);
    func_020a6fc0(arg0 + 0x20, sp34, sp68, 1);
    func_020a6bcc(sp34);
    func_020a6f74(arg0 + 0x20, 1);
    func_02001970(sp24, 0x400);
    func_02001960(arg0 + 0x1C, sp24);
    if (func_020a74d8(arg1) != 0) {
        ((VC0 *) (arg1))->v();
    }
    func_02001970(sp20, 0);
    func_02001970(sp1C, 0x3000);
    func_02001970(sp18, 0);
    func_02001c34(sp44, sp20, sp1C, sp18);
    func_020a3818(sp50, &data_ov062_0222876c);
    func_01ff91c0(sp5C, sp50, sp44);
    func_02001c54(arg0 + 0x44, sp5C);
}
}
