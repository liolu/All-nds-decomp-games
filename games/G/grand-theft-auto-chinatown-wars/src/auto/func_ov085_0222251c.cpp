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
s32 func_020a29f4(...);               
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a8364(...); 
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov085_02222444(...);               
M2C_UNK func_ov085_02222610(...);               
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov085_02229360;
extern M2C_UNK data_ov085_0222936c;

void func_ov085_0222251c(s8 **arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];

    func_020af454();
    ((VC0 *) (arg0))->v();
    if ((func_020a74d8((s8 *) arg0 + 0x1C) != 0) && (func_020a6f30((s8 *) arg0 + 0x1C) != 0)) {
        func_020a6b2c(sp10, (s8 *) arg0 + 0x1C);
        func_020a7e60(sp30, &data_021ec7a8, sp10, 4, 1);
        func_020aa8d0((s8 *) arg0 + 0x34, sp30);
        func_020aa800(sp30);
        func_020a6bcc(sp10);
        func_020a3818(sp24, &data_ov085_02229360);
        if (func_020a29f4((s8 *) arg0 + 0x24, sp24) != 0) {
            func_020a8364(&data_021ec7a8, 0x4D0, 0, 0xD2, 1, 1, 1, 1);
        } else {
            func_020a3818(sp18, &data_ov085_0222936c);
            if (func_020a29f4((s8 *) arg0 + 0x24, sp18) != 0) {
                func_020a8364(&data_021ec7a8, 0x4CF, 0, 0xD2, 1, 1, 1, 1);
            } else {
                func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 1, 1, 1, 1);
            }
        }
        func_ov085_02222610(arg0);
        func_ov085_02222444(arg0);
    }
}
}
