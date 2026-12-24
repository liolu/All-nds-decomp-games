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
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a3818(...);           
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a7770(...);   
s32 func_020aa570(...);                          
s32 func_020aa5f0(...);    
M2C_UNK func_020af454(...);                            
M2C_UNK func_ov050_02224688(...);                
M2C_UNK func_ov050_02224744(...);                
extern M2C_UNK data_ov050_0222a220;
extern M2C_UNK data_ov050_0222a304;
extern M2C_UNK data_ov050_0222b770;
extern M2C_UNK data_ov050_0222b778;

void func_ov050_022247cc(s8 *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020af454();
    if (func_020aa570(arg0 + 0x1C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2C) < 7) {
        func_02002008(sp28, 0xA);
        func_020a3818(sp38, (M2C_UNK *)((s8 *)&data_ov050_0222a304 + (0xC * M2C_FIELD(arg0, s32 *, 0x2C))));
        func_020a1694(arg0 + 0x1C, sp38, sp28);
    }
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x30) < 5) {
        func_02002008(sp24, 0xA);
        func_020a3818(sp2C, (M2C_UNK *)((s8 *)&data_ov050_0222a220 + (0xC * M2C_FIELD(arg0, s32 *, 0x30))));
        func_020a1694(arg0 + 0x24, sp2C, sp24);
    }
    if (func_020aa570(arg0 + 0x1C) != 0) {
        func_020a6b2c(sp1C, arg0 + 0x34);
        func_02001970(sp18, 0x1000);
        temp_r5 = (s32) (func_020aa5f0(arg0 + 0x1C, sp1C, sp18));
        func_020a6bcc(sp1C);
        if (temp_r5 != 0) {
            func_ov050_02224688(arg0);
            return;
        }
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov050_0222b778));
        func_020a7770(arg0 + 0x34, arg0 + 0x1C, sp10);
        func_02002a58(sp10);
        goto block_12;
    }
block_12:
    if (func_020aa570(arg0 + 0x24) != 0) {
        func_020a6b2c(sp8, arg0 + 0x34);
        func_02001970(sp18, 0x1000);
        temp_r5_2 = (s32) (func_020aa5f0(arg0 + 0x24, sp8, sp18));
        func_020a6bcc(sp8);
        if (temp_r5_2 != 0) {
            func_ov050_02224744(arg0);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov050_0222b770));
        func_020a7770(arg0 + 0x34, arg0 + 0x24, sp0);
        func_02002a58(sp0);
    }
}
}
