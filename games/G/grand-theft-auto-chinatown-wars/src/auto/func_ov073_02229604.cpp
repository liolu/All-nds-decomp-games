/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c80(...);                      
M2C_UNK func_020a4e24(...);                   
M2C_UNK func_020a6cf8(...);              
M2C_UNK func_020abc14(...);           
M2C_UNK func_020ad684(...);              
M2C_UNK func_020bd448(...); 
s32 func_ov073_02228c50(...);                       
M2C_UNK func_ov073_02229774(...);                
M2C_UNK func_ov073_0222e0a8(...);             
extern M2C_UNK data_021ebfe9;

void func_ov073_02229604(s8 *arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];

    if (func_ov073_02228c50(0xA) != 0) {
        func_020a6cf8(sp1C, arg0 + 0x1C);
        func_020bd448(sp14, &data_021ebfe9, 2, sp1C, 0, -1, 0);
        func_020ad684(arg0 + 0x30, sp14);
        func_020a4e24(sp14);
        ((VC0 *) (((s8 *) arg0 + 0x30)))->v();
    }
    func_020abc14(spC, arg0 + 0x1C);
    func_ov073_0222e0a8(spC);
    func_02016c68(spC);
    func_ov073_02229774(arg0);
    func_02016c80(arg0 + 0x40);
}
}
