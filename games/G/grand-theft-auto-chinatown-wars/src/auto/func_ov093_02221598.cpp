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
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c80(...);                      
s32 func_02016cd0(...);                          
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
s32 func_020a74d8(...);                          
s32 func_020aa5f0(...);    
M2C_UNK func_020ace88(...);                    
M2C_UNK func_020af454(...);                      
M2C_UNK func_020af480(...);       
M2C_UNK func_020b61e8(...);   
s32 func_020b7be4(...);                             
M2C_UNK func_020b8618(...);                 
s32 func_ov093_022212bc(...);               
M2C_UNK func_ov093_02221578(...);                
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov093_0222a768;
extern M2C_UNK data_ov093_0222a770;
extern M2C_UNK data_ov093_0222a778;

void func_ov093_02221598(s8 *arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r4;

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        temp_r0 = (s32) (func_020b7be4(arg0 + 0x1C));
        if (temp_r0 > 0) {
            if (M2C_FIELD(arg0, u8 *, 0x60) == 0) {
                var_r4 = (s32) (0);
                do {
                    func_020ace88(func_ov093_022212bc(arg0 + 0x30, var_r4), 0xD);
                    var_r4 += 1;
                } while (var_r4 < 2);
                M2C_FIELD(arg0, u8 *, 0x60) = (u8) (1U);
                func_020a6b2c(spC, arg0 + 0x1C);
                func_02001970(sp8, 0x1000);
                temp_r4 = (s32) (func_020aa5f0(arg0 + 0x64, spC, sp8));
                func_020a6bcc(spC);
                if (temp_r4 != 0) {
                    func_020af480(arg0, *(PAIR8 *) (&data_ov093_0222a778));
                    return;
                }
                func_020af480(arg0, *(PAIR8 *) (&data_ov093_0222a770));
                return;
            }
            if ((temp_r0 < 0x82) && (M2C_FIELD(arg0, u8 *, 0x61) == 0)) {
                func_020af454(arg0);
                ((VC0 *) (arg0))->v();
                if (func_02016cd0(arg0 + 0x6C) != 0) {
                    func_02016c80(arg0 + 0x6C);
                }
                if (func_020a74d8(arg0 + 0x1C) != 0) {
                    func_020b8618(arg0 + 0x1C, 0);
                    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a768));
                    func_020b61e8(&data_021ebfe2, 0xF, sp0);
                    func_02002a58(sp0);
                }
            }
        } else {
            func_ov093_02221578(arg0);
        }
    }
}
}
