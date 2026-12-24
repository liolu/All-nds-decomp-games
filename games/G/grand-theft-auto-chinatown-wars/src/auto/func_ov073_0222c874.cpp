/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016cf4(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a68dc(...);              
M2C_UNK func_020a6b2c(...);        
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6d30(...);    
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a71f4(...);                    
M2C_UNK func_020a723c(...);              
M2C_UNK func_020a7790(...);   
M2C_UNK func_020a8364(...); 
M2C_UNK func_020a854c(...); 
s32 func_020aa5f0(...);       
M2C_UNK func_020abf54(...);              
M2C_UNK func_020ad4ec(...);              
M2C_UNK func_020ad598(...);              
M2C_UNK func_020ad9d0(...);              
s32 func_020ad9e8(...);                       
M2C_UNK func_020ad9fc(...);              
M2C_UNK func_020adaa8(...);         
M2C_UNK func_020aeeb8(...);              
M2C_UNK func_020b40d4(...);                    
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020bd22c(...); 
M2C_UNK func_ov073_02221178(...);              
M2C_UNK func_ov073_02224fb4(...); 
M2C_UNK func_ov073_02226904(...);        
M2C_UNK func_ov073_02228378(...); 
s32 func_ov073_0222a7d4(...);                  
M2C_UNK func_ov073_0222c6d8(...);        
M2C_UNK func_ov073_0222c864(...);                   
M2C_UNK func_ov073_0222cb00(...);              
M2C_UNK func_ov073_0222cb3c(...);              
M2C_UNK func_ov073_0222cb58(...);        
M2C_UNK func_ov073_0222cb64(...);                   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov073_0222ffe8;
extern M2C_UNK data_ov073_0222fff4;
extern M2C_UNK data_ov073_02230324;
extern s32 data_ov073_02230330;
extern M2C_UNK data_ov073_0223044c;
extern M2C_UNK data_ov073_022309b8;
extern M2C_UNK data_ov073_022309c0;
extern M2C_UNK data_ov073_022309c8;
extern M2C_UNK data_ov073_022309d0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_0222c874(s32 arg0) {
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    M2C_UNK *var_r7;
    s32 *var_r6;
    s32 var_r4;
    s32 var_r4_2;

    func_020a854c(&data_021ec7a8, 0x4CA, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4D8, 0, 0xD2, 0, 1, 1, 1);
    func_020adaa8(&data_021ec67c, 0, 1);
    func_020ad9fc(&data_021ec67c, 0x1E);
    if (func_020ad9e8(&data_021ec67c) <= 4) {
        func_020ad9d0(&data_021ec67c, 4);
    }
    func_020aeeb8(&data_021ec67c, 0);
    func_020ad4ec(&data_021ec67c, 0);
    func_020abf54(&data_021ec67c, 0xA);
    func_01fff558(sp54, arg0, *(PAIR8 *) (&data_ov073_022309d0));
    func_020b61e8(&data_021ebfe2, 0xB4, sp54);
    func_02002a58(sp54);
    func_01fff558(sp4C, arg0, *(PAIR8 *) (&data_ov073_022309c8));
    func_ov073_02226904(arg0, sp4C);
    func_02002a58(sp4C);
    func_ov073_0222c6d8(sp44, arg0 + 0x3B8);
    func_020ad598(sp44, 3);
    func_02016c68(sp44);
    func_ov073_0222c6d8(sp3C, arg0 + 0x3B8);
    func_020a723c(sp3C, 1);
    func_02016c68(sp3C);
    func_ov073_02221178(arg0 + 0x3B8, 0);
    func_ov073_0222cb00(arg0 + 0x3B8, 1);
    func_ov073_0222cb3c(arg0 + 0x3B8, 0);
    func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov073_022309c0));
    func_ov073_0222cb58(arg0 + 0x3B8, sp34);
    func_02002a58(sp34);
    func_ov073_0222cb64(arg0 + 0x778);
    func_020a3818(sp74, &data_ov073_0222ffe8);
    func_020a3818(sp80, &data_ov073_0222fff4);
    func_ov073_02228378(arg0 + 0x374, sp80, sp74);
    func_020a3818(sp68, &data_ov073_02230324);
    func_ov073_02224fb4(&data_ov000_02218b24, sp68, 2);
    var_r7 = (M2C_UNK *) (&data_ov073_0223044c);
    var_r6 = (s32 *) (&data_ov073_02230330);
    var_r4 = (s32) (0);
    do {
        func_020bd22c(sp2C, &data_021ebfe9, 0x87, 0);
        func_020a68dc(func_ov073_0222a7d4(arg0 + 0xEAC, var_r4), sp2C);
        func_02016cf4(sp2C);
        func_020a3818(sp5C, var_r7);
        func_020a6d30(func_ov073_0222a7d4(arg0 + 0xEAC, var_r4), sp5C, 1, 0);
        func_020b40d4(func_ov073_0222a7d4(arg0 + 0xEAC, var_r4), *var_r6);
        func_020a7004(func_ov073_0222a7d4(arg0 + 0xEAC, var_r4), 1, 1, 1, 1, 0, 1, 0, 0, 0);
        func_020a71f4(func_ov073_0222a7d4(arg0 + 0xEAC, var_r4), 0);
        var_r4 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r4 < 5);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov073_022309b8));
    func_020a7790(&data_021ec67c, arg0 + 0x374, sp24);
    func_02002a58(sp24);
    func_020a6b2c(sp1C, &data_021ec67c);
    func_02001970(sp18, 0x1000);
    if (func_020aa5f0(arg0 + 0x374, sp1C, sp18) == 0) {
        var_r4_2 = (s32) (1);
    } else {
        var_r4_2 = (s32) (0);
    }
    func_020a6bcc(sp1C);
    if (var_r4_2 != 0) {
        func_ov073_0222c864(arg0);
    }
}
}
