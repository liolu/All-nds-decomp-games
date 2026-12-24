/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02001c54(...);           
M2C_UNK func_02002008(...);              
M2C_UNK func_020a1694(...);   
M2C_UNK func_020a6cf8(...);           
M2C_UNK func_020a80cc(...);              
M2C_UNK func_020a8108(...); 
M2C_UNK func_020a8364(...); 
s32 func_020aa570(...);                          
M2C_UNK func_020aa758(...);           
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020af480(...);       
M2C_UNK func_ov092_022230a0(...);                   
M2C_UNK func_ov092_02224348(...);        
M2C_UNK func_ov092_0222434c(...);        
M2C_UNK func_ov092_02224950(...);           
M2C_UNK func_ov092_02224a64(...);                
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov092_02226108;

void func_ov092_0222421c(s8 *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];

    func_ov092_022230a0(arg0 + 0x5A8);
    func_ov092_02224348(&data_ov000_02217e78, 0);
    M2C_FIELD(arg0, s8 *, 0x93F) = (s8) (0);
    func_020a80cc(&data_021ec7a8, 1);
    if (func_020aa570(arg0 + 0x95C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x95C)))->v();
    }
    if (M2C_FIELD(arg0, u8 *, 0x93A) == 0) {
        func_ov092_0222434c(&data_ov000_02217fe0, 1);
        M2C_FIELD(arg0, u8 *, 0x93A) = (u8) (1U);
    }
    func_ov092_02224a64(arg0);
    func_ov092_02224950(arg0, 1);
    if (func_020aa570(arg0 + 0x944) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x944)))->v();
    }
    func_020a6cf8(sp2C, arg0 + 0x928);
    func_02001c54(arg0 + 0x94C, sp2C);
    func_02002008(sp10, 5);
    func_020a1694(arg0 + 0x944, arg0 + 0x94C, sp10);
    M2C_FIELD(arg0, s8 *, 0x93E) = (s8) (0);
    func_020aa758(sp14, arg0 + 0x968);
    func_020a6cf8(sp20, arg0 + 0x928);
    func_020a8108(&data_021ec7a8, sp20, 1, 0x4D0, 9, sp14);
    func_020aa800(sp14);
    func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xF0, 1, 1, 1, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov092_02226108));
}
}
