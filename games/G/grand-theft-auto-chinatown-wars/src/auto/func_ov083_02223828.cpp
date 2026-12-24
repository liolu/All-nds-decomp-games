/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void v();
};
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a6b2c(...);          
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a719c(...);                
M2C_UNK func_020a723c(...);                
s32 func_020a74d8(...);                             
M2C_UNK func_020a75ac(...);                
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a7f1c(...); 
M2C_UNK func_020aa758(...);          
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);          
M2C_UNK func_020abc28(...);              
M2C_UNK func_020abd84(...);           
M2C_UNK func_020abdb8(...);                
M2C_UNK func_020abffc(...);      
M2C_UNK func_020ac2f0(...);                
M2C_UNK func_020ac300(...);                
M2C_UNK func_020ac40c(...);                
M2C_UNK func_020acb28(...);                
M2C_UNK func_020ad15c(...);           
M2C_UNK func_020ad208(...);                
M2C_UNK func_020ad218(...);                
M2C_UNK func_020af454(...);                     
M2C_UNK func_020bceb8(...); 
s32 func_ov083_022239a8(...);                       
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov083_02223828(s8 **arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];

    func_020bceb8(sp14, &data_021ebfe9, 0x13, 0);
    func_020abc28((s8 *) arg0 + 0x1C, sp14);
    func_02016c68(sp14);
    if (func_020a74d8((s8 *) arg0 + 0x1C) == 0) {
        func_020af454(arg0);
        return;
    }
    func_020a719c((s8 *) arg0 + 0x1C, 0);
    func_020abd84((s8 *) arg0 + 0x1C, arg1, 1);
    func_020abdb8((s8 *) arg0 + 0x1C, arg2);
    func_020acb28((s8 *) arg0 + 0x1C, 1);
    func_020ac40c((s8 *) arg0 + 0x1C, 0);
    func_020ad15c((s8 *) arg0 + 0x1C, 0, 0xB);
    func_020a723c((s8 *) arg0 + 0x1C, 1);
    func_020a75ac((s8 *) arg0 + 0x1C, 0);
    switch (arg3) {                                 
    case 0:
        func_020abffc((s8 *) arg0 + 0x1C, 5, -1, 0);
        func_020ac2f0((s8 *) arg0 + 0x1C, func_ov083_022239a8(0x28));
        func_020ad218((s8 *) arg0 + 0x1C, 0x19);
        func_020ad208((s8 *) arg0 + 0x1C, 0x32);
        break;
    case 1:
        func_020abffc((s8 *) arg0 + 0x1C, 8, -1, 0);
        func_020ac2f0((s8 *) arg0 + 0x1C, func_ov083_022239a8(0x32));
        func_020ad218((s8 *) arg0 + 0x1C, 0x14);
        func_020ad208((s8 *) arg0 + 0x1C, 0x28);
        break;
    }
    func_020ac300((s8 *) arg0 + 0x1C, 1);
    func_020a6b2c(spC, (s8 *) arg0 + 0x1C);
    func_020a7e60(sp28, &data_021ec7a8, spC, 4, 1);
    func_020aa8d0((s8 *) arg0 + 0x24, sp28);
    func_020aa800(sp28);
    func_020a6bcc(spC);
    func_020aa758(sp1C, (s8 *) arg0 + 0x24);
    func_02001970(sp8, 0x800);
    func_020a7f1c(&data_021ec7a8, sp1C, 6, 2, sp8, 0);
    func_020aa800(sp1C);
    ((VC0 *) (arg0))->v();
}
}
