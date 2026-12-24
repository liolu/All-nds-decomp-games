/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2908(...);           
M2C_UNK func_020a6b2c(...);              
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a76a8(...);           
M2C_UNK func_020a77b0(...);           
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a8364(...); 
M2C_UNK func_020aa758(...);              
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);              
M2C_UNK func_020ace08(...);        
M2C_UNK func_ov071_02223570(...);     
M2C_UNK func_ov071_0222399c(...);     
M2C_UNK func_ov071_022239a8(...); 
M2C_UNK func_ov071_02224180(...);             
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov071_02226718;
extern M2C_UNK data_ov071_022268e8;
extern M2C_UNK data_ov071_022268f0;
extern M2C_UNK data_ov071_022268f8;
extern M2C_UNK data_ov071_02226900;
extern M2C_UNK data_ov071_02226908;
extern M2C_UNK data_ov071_02226910;
extern M2C_UNK data_ov071_02226918;
extern M2C_UNK data_ov071_02226920;
extern M2C_UNK data_ov071_02226928;
extern M2C_UNK data_ov071_02226930;
extern M2C_UNK data_ov071_02226938;
extern M2C_UNK data_ov071_02226940;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_02223ef0(s8 *arg0) {
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp78[2];
    s32 sp70[2];
    s32 sp68[2];
    s32 sp60[2];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    u32 temp_r0;

    func_020a6b2c(sp78, arg0 + 0x10C);
    func_020a7e60(sp8C, &data_021ec7a8, sp78, 4, 1);
    func_020aa8d0(arg0 + 0xC4, sp8C);
    func_020aa800(sp8C);
    func_020a6bcc(sp78);
    func_020aa758(sp80, arg0 + 0xC4);
    func_ov071_02224180(sp80);
    func_020aa800(sp80);
    if (M2C_FIELD(arg0, u8 *, 0xEC) == 0) {
        func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 1, 1, 1, 1);
    } else {
        func_01fff558(sp70, arg0, *(PAIR8 *) (&data_ov071_02226940));
        func_020a2908(arg0 + 0x27C, sp70);
        func_02002a58(sp70);
        func_020a8364(&data_021ec7a8, 0x4D8, 0, 0xD2, 1, 1, 1, 1);
    }
    func_01fff558(sp68, arg0, *(PAIR8 *) (&data_ov071_02226938));
    func_020ace08(&data_021ec67c, sp68);
    func_02002a58(sp68);
    func_01fff558(sp60, arg0, *(PAIR8 *) (&data_ov071_02226930));
    func_020a75c0(arg0 + 0x10C, sp60);
    func_02002a58(sp60);
    temp_r0 = (u32) (M2C_FIELD(arg0, u32 *, 0x294));
    switch (temp_r0) {                              
    case 7:
        func_01fff558(sp58, arg0, *(PAIR8 *) (&data_ov071_02226928));
        func_01fff558(sp50, arg0, *(PAIR8 *) (&data_ov071_02226920));
        func_ov071_022239a8(arg0 + 0x210, sp58, sp50);
        func_02002a58(sp50);
        func_02002a58(sp58);
        if ((func_020a74d8(arg0 + 0x1A8) != 0) && (func_020a6f30(arg0 + 0x1A8) != 0)) {
            func_01fff558(sp48, arg0, *(PAIR8 *) (&data_ov071_02226918));
            func_020a75c0(arg0 + 0x1A8, sp48);
            func_02002a58(sp48);
            func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov071_02226910));
            func_020a77b0(arg0 + 0x1A8, sp40);
            func_02002a58(sp40);
        }
        func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov071_02226908));
        func_020a77b0(arg0 + 0x1B0, sp38);
        func_02002a58(sp38);
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov071_02226900));
        func_020a77b0(arg0 + 0x10C, sp30);
        func_02002a58(sp30);
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov071_022268f8));
        func_020a76a8(arg0 + 0x10C, sp28);
        func_02002a58(sp28);
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov071_022268f0));
        func_ov071_0222399c(arg0 + 0x18C, sp20);
        func_02002a58(sp20);
        break;
    case 8:
    case 9:
    case 10:
    case 11:
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov071_022268e8));
        func_020a76a8(arg0 + 0x10C, sp18);
        func_02002a58(sp18);
        break;
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov071_02226718));
    func_ov071_02223570(arg0, sp10);
    func_02002a58(sp10);
}
}
