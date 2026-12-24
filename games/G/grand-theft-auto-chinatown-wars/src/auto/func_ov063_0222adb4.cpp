/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02001c54(...);        
M2C_UNK func_02001ff8(...);        
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016c74(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a6e68(...); 
M2C_UNK func_020a6ff0(...);                   
M2C_UNK func_020a7004(...); 
s32 func_020a74d8(...);                       
M2C_UNK func_020a7674(...); 
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020abf34(...);              
M2C_UNK func_020aced0(...);                   
s32 func_020b40f4(...);                       
M2C_UNK func_ov063_02229338(...);        
M2C_UNK func_ov063_0222afd0(...);        
M2C_UNK func_ov063_0222afdc(...); 
M2C_UNK func_ov063_0222b068(...);                   
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222e538;
extern M2C_UNK data_ov063_0222ec50;
extern M2C_UNK data_ov063_0222ec60;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_0222adb4(s32 arg0) {
    s32 spD8[3];
    s32 spCC[3];
    s32 spC0[3];
    s32 spB4[3];
    s32 spA8[3];
    s32 sp9C[3];
    s32 sp94[2];
    s32 sp8C[2];
    s32 sp84[2];
    s32 sp80[1];
    s32 sp7C[1];
    s32 sp78[1];
    s32 sp70[2];
    s32 sp68[2];
    s32 sp60[2];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 temp_r4;
    s32 var_r6;
    s32 var_r4;

    func_02001c44(spD8);
    func_ov063_0222afd0(sp94, arg0 + 0x378);
    var_r6 = (s32) (0);
    var_r4 = (s32) (0);
    if (func_020a74d8(sp94) != 0) {
        func_ov063_02229338(sp8C, arg0 + 0x378);
        var_r6 = (s32) (1);
        if (func_020a74d8(sp8C) != 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp8C);
    }
    func_02016c68(sp94);
    if (var_r4 != 0) {
        func_ov063_02229338(sp84, arg0 + 0x378);
        func_02002008(sp78, 0);
        func_02002008(sp7C, -1);
        func_02002008(sp80, 0);
        func_02001c34(spC0, sp80, sp7C, sp78);
        func_020a6e68(spCC, sp84, spC0);
        func_02001c54(spD8, spCC);
        func_02016c74(sp84);
        func_ov063_0222afd0(sp70, arg0 + 0x378);
        func_020a6ff0(sp70);
        func_02016c68(sp70);
        func_ov063_0222afd0(sp68, arg0 + 0x378);
        func_020abf34(sp68, 0xFF);
        func_02016c68(sp68);
        func_ov063_0222afd0(sp60, arg0 + 0x378);
        func_020aced0(sp60);
        func_02016c68(sp60);
        func_ov063_0222afd0(sp58, arg0 + 0x378);
        func_020a7004(sp58, 1, 1, 1, 1, 1, 1, 1, 1, 0);
        func_02016c68(sp58);
        func_ov063_0222afd0(sp50, arg0 + 0x378);
        func_ov063_02229338(sp48, arg0 + 0x378);
        func_020abdb8(sp50, func_020b40f4(sp48) + 0xB4);
        func_02016c74(sp48);
        func_02016c68(sp50);
    }
    func_ov063_0222afd0(sp40, arg0 + 0x378);
    func_02001ff8(spB4, spD8);
    func_ov063_0222afdc(arg0 + 0x168C, sp40, spB4);
    func_02016c68(sp40);
    func_ov063_0222b068(arg0 + 0x16C0);
    func_ov063_0222afd0(sp38, arg0 + 0x378);
    temp_r4 = (s32) (func_020a74d8(sp38));
    func_02016c68(sp38);
    if (temp_r4 != 0) {
        func_ov063_0222afd0(sp30, arg0 + 0x378);
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov063_0222ec60));
        func_02002008(sp2C, 6);
        func_020a3818(spA8, &data_ov063_0222e538);
        func_020a7674(sp30, spA8, sp2C, sp24);
        func_02002a58(sp24);
        func_02016c68(sp30);
    }
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov063_0222ec50));
    func_02002008(sp20, 6);
    func_020a3818(sp9C, &data_ov063_0222e538);
    func_020a7674(&data_021ec67c, sp9C, sp20, sp18);
    func_02002a58(sp18);
}
}
