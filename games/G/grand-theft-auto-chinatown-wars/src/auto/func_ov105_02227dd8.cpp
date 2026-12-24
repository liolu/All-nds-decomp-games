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
M2C_UNK func_02016cf4(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a68dc(...);              
M2C_UNK func_020a6d30(...);    
M2C_UNK func_020a6f74(...);                    
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a719c(...);                    
M2C_UNK func_020a72ac(...);                    
s32 func_020a74d8(...);                                
M2C_UNK func_020af454(...);                      
M2C_UNK func_020b40d4(...);                    
M2C_UNK func_020bd22c(...); 
M2C_UNK func_ov105_0222772c(...);   
M2C_UNK func_ov105_022277b0(...); 
M2C_UNK func_ov105_02227f5c(...); 
s32 func_ov105_02228010(...);               
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov000_02219fc8;
extern M2C_UNK data_ov105_0222bba0;
extern s32 data_ov105_0222bee0;
extern M2C_UNK data_ov105_0222bfb0;
extern M2C_UNK data_ov105_0222bfbc;
extern M2C_UNK data_ov105_0222bfc8;
extern M2C_UNK data_ov105_0222bfd4;
extern M2C_UNK data_ov105_0222c010;
extern M2C_UNK data_ov105_0222c01c;
extern M2C_UNK data_ov105_0222c460;

void func_ov105_02227dd8(s8 *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    M2C_UNK *sp18;
    s32 *var_r7;
    s32 var_r4;
    s32 var_r4_2;

    if (M2C_FIELD(arg0, u8 *, 0x13DC) != 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x13DC) = (u8) (1U);
    if (M2C_FIELD(arg0, u8 *, 0x13BC) == 0) {
        func_ov105_0222772c(&data_ov000_02219fc8, 6, 2);
    } else {
        func_ov105_0222772c(&data_ov000_02219fc8, 6, 3);
    }
    func_020af454(arg0);
    func_020a3818(sp30, &data_ov105_0222bba0);
    func_ov105_02227f5c(&data_ov000_02218b24, sp30, 3);
    ((VC0 *) (arg0))->v();
    func_ov105_022277b0(arg0, &data_ov105_0222bfb0, &data_ov105_0222bfbc);
    func_ov105_022277b0(arg0, &data_ov105_0222c010, &data_ov105_0222c01c);
    if (M2C_FIELD(arg0, u8 *, 0x13D0) != 0) {
        func_ov105_022277b0(arg0, &data_ov105_0222bfc8, &data_ov105_0222bfd4);
    }
    var_r4 = (s32) (0);
    do {
        func_ov105_02228010(arg0 + 0x1408, var_r4);
        if (func_020a74d8() != 0) {
            func_020a72ac(func_ov105_02228010(arg0 + 0x1408, var_r4), 0);
        }
        var_r4 += 1;
    } while (var_r4 < 5);
    var_r7 = (s32 *) (&data_ov105_0222bee0);
    var_r4_2 = (s32) (0);
    sp18 = (M2C_UNK *) (&data_ov105_0222c460);
    do {
        func_020bd22c(sp1C, &data_021ebfe9, 0x2F, 0);
        func_020a68dc(func_ov105_02228010(arg0 + 0x13E0, var_r4_2), sp1C);
        func_02016cf4(sp1C);
        func_020a3818(sp24, sp18);
        func_020a6d30(func_ov105_02228010(arg0 + 0x13E0, var_r4_2), sp24, 0, 0);
        func_020b40d4(func_ov105_02228010(arg0 + 0x13E0, var_r4_2), *var_r7);
        func_020a719c(func_ov105_02228010(arg0 + 0x13E0, var_r4_2), 0);
        func_020a7004(func_ov105_02228010(arg0 + 0x13E0, var_r4_2), 1, 1, 1, 1, 1, 1, 0, 0, 0);
        func_020a6f74(func_ov105_02228010(arg0 + 0x13E0, var_r4_2), 1);
        var_r4_2 += 1;
        var_r7 = (s32 *) ((s8 *) var_r7 + 4);
        sp18 = (M2C_UNK *) ((s8 *) sp18 + 0xC);
    } while (var_r4_2 < 5);
}
}
