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
M2C_UNK func_01ff91c0(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02001ff8(...);        
M2C_UNK func_02002008(...);              
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a6d30(...); 
M2C_UNK func_020a7514(...);           
s32 func_020aa5f0(...);       
M2C_UNK func_020abc28(...);           
M2C_UNK func_020ad988(...); 
M2C_UNK func_020af454(...);                            
M2C_UNK func_020af480(...);       
s32 func_020b40f4(...);                       
M2C_UNK func_020b7848(...);           
M2C_UNK func_020b785c(...);           
M2C_UNK func_020b8a58(...);                      
M2C_UNK func_020bcec4(...); 
M2C_UNK func_020bcfa0(...); 
M2C_UNK func_020be194(...); 
M2C_UNK func_ov082_0222287c(...); 
M2C_UNK func_ov082_02223328(...);                
s32 func_ov082_022235cc(...);               
u8 *func_ov082_02223674(...);               
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov082_02227d60;
extern M2C_UNK data_ov082_02227d6c;
extern M2C_UNK data_ov082_02227d78;
extern M2C_UNK data_ov082_02227d84;
extern M2C_UNK data_ov082_02227d90;
extern M2C_UNK data_ov082_02227d9c;
extern M2C_UNK data_ov082_02227da8;
extern M2C_UNK data_ov082_02227db4;
extern M2C_UNK data_ov082_022285c8;
extern M2C_UNK data_ov082_022285e8;

void func_ov082_02226730(s8 *arg0) {
    s32 spE0[3];
    s32 spD4[3];
    s32 spC8[3];
    s32 spBC[3];
    s32 spB0[3];
    s32 spA4[3];
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp4C[1];
    s32 sp44[2];
    s32 sp40[1];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10;
    s32 spC;
    s32 var_r4;

    func_020af454();
    func_ov082_02223328(arg0);
    func_020a3818(spC8, &data_ov082_02227d6c);
    func_020a3818(spD4, &data_ov082_02227d60);
    func_ov082_0222287c(func_ov082_022235cc(arg0 + 0x148, 0), spD4, spC8);
    func_020a3818(spB0, &data_ov082_02227d84);
    func_020a3818(spBC, &data_ov082_02227d78);
    func_ov082_0222287c(func_ov082_022235cc(arg0 + 0x148, 1), spBC, spB0);
    func_020a3818(sp98, &data_ov082_02227d9c);
    func_020a3818(spA4, &data_ov082_02227d90);
    func_ov082_0222287c(func_ov082_022235cc(arg0 + 0x148, 2), spA4, sp98);
    func_020a3818(sp80, &data_ov082_02227db4);
    func_020a3818(sp8C, &data_ov082_02227da8);
    func_ov082_0222287c(func_ov082_022235cc(arg0 + 0x148, 3), sp8C, sp80);
    var_r4 = (s32) (0);
loop_1:
    func_020a6b2c(sp44, &data_021ec67c);
    sp10 = (s32) (func_ov082_022235cc(arg0 + 0x148, var_r4));
    func_02001970(sp40, 0x1000);
    if ((func_020aa5f0(sp10, sp44, sp40) != 0) && (*func_ov082_02223674(arg0 + 0x168, var_r4) == 0)) {
        spC = (s32) (1);
    } else {
        spC = (s32) (0);
    }
    func_020a6bcc(sp44);
    if (spC == 0) {

    } else {
        func_02001c44(spE0);
        func_020a6cf8(sp74, &data_021ec67c);
        func_020be194(&data_021ebfe9, sp74, func_020b40f4(&data_021ec67c), spE0, sp4C, 0, 0);
        func_020bcfa0(sp38, &data_021ebfe9, arg0 + 0x130, 0, 1, 0);
        func_020b785c(arg0 + 0x138, sp38);
        func_02016c74(sp38);
        func_02002008(sp2C, 7);
        func_02002008(sp30, 0);
        func_02002008(sp34, 0);
        func_02001c34(sp50, sp34, sp30, sp2C);
        func_02001ff8(sp5C, spE0);
        func_01ff91c0(sp68, sp5C, sp50);
        func_020a6d30(arg0 + 0x138, sp68, 0, 0);
        func_020a6b2c(sp24, &data_021ec67c);
        func_020a7514(arg0 + 0x138, sp24);
        func_020a6bcc(sp24);
        func_020b7848(sp1C, arg0 + 0x138);
        func_020bcec4(sp14, &data_021ebfe9, 0xA, sp1C, 0, 0, 0);
        func_020abc28(arg0 + 0x140, sp14);
        func_02016c68(sp14);
        func_02016c74(sp1C);
        {
            s32 *obj = (s32 *) ((s8 *) arg0 + 0x140);
            ((VC1 *) (obj))->v();
        }
        func_020ad988(&data_021ec67c, 3, 0, 1, 1);
        func_020b8a58(arg0 + 0x138);
        {
            s32 *obj = (s32 *) ((s8 *) arg0 + 0x138);
            ((VC0 *) (obj))->v();
        }
        var_r4 = (s32) (4);
    }
    var_r4 += 1;
    if (var_r4 < 4) {
        goto loop_1;
    }
    M2C_FIELD(arg0, s8 *, 0xC8) = (s8) (1);
    if (M2C_FIELD(arg0, u8 *, 0x8E9) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov082_022285e8));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov082_022285c8));
}
}
