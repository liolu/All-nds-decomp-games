/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a76a8(...);           
M2C_UNK func_020a77b0(...);           
M2C_UNK func_020a7e60(...); 
M2C_UNK func_020a8364(...); 
s32 func_020aa570(...);                          
M2C_UNK func_020aa800(...);                   
M2C_UNK func_020aa8d0(...);           
M2C_UNK func_020ace18(...);        
M2C_UNK func_ov071_02223570(...);     
M2C_UNK func_ov071_0222399c(...);     
M2C_UNK func_ov071_022239a8(...); 
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov071_02226958;
extern M2C_UNK data_ov071_02226960;
extern M2C_UNK data_ov071_02226968;
extern M2C_UNK data_ov071_02226970;
extern M2C_UNK data_ov071_02226978;
extern M2C_UNK data_ov071_02226980;
extern M2C_UNK data_ov071_02226988;
extern M2C_UNK data_ov071_02226990;
extern M2C_UNK data_ov071_02226998;
extern M2C_UNK data_ov071_022269a0;
extern M2C_UNK data_ov071_022269a8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov071_022237a0(s8 *arg0) {
    s32 sp70[3];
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

    M2C_FIELD(arg0, s8 *, 0xEB) = (s8) (1);
    M2C_FIELD(arg0, s32 *, 0x294) = (s32) (7);
    func_01fff558(sp68, arg0, *(PAIR8 *) (&data_ov071_022269a8));
    func_020a75c0(arg0 + 0x10C, sp68);
    func_02002a58(sp68);
    func_01fff558(sp60, arg0, *(PAIR8 *) (&data_ov071_022269a0));
    func_020a76a8(arg0 + 0x10C, sp60);
    func_02002a58(sp60);
    if ((func_020a74d8(arg0 + 0x1A8) != 0) && (func_020a6f30(arg0 + 0x1A8) != 0)) {
        func_01fff558(sp58, arg0, *(PAIR8 *) (&data_ov071_02226998));
        func_020a75c0(arg0 + 0x1A8, sp58);
        func_02002a58(sp58);
        func_01fff558(sp50, arg0, *(PAIR8 *) (&data_ov071_02226990));
        func_020a77b0(arg0 + 0x1A8, sp50);
        func_02002a58(sp50);
    }
    func_01fff558(sp48, arg0, *(PAIR8 *) (&data_ov071_02226988));
    func_020ace18(&data_021ec67c, sp48);
    func_02002a58(sp48);
    func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov071_02226980));
    func_ov071_0222399c(arg0 + 0x18C, sp40);
    func_02002a58(sp40);
    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov071_02226978));
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov071_02226970));
    func_ov071_022239a8(arg0 + 0x210, sp38, sp30);
    func_02002a58(sp30);
    func_02002a58(sp38);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov071_02226968));
    func_020a77b0(arg0 + 0x1B0, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov071_02226960));
    func_020a77b0(arg0 + 0x10C, sp20);
    func_02002a58(sp20);
    func_020a8364(&data_021ec7a8, 0x4CF, 0, 0xD2, 0, 1, 1, 1);
    if (func_020aa570(arg0 + 0x1B8) == 0) {
        func_020a6b2c(sp18, arg0 + 0x1A8);
        func_020a7e60(sp70, &data_021ec7a8, sp18, 4, 1);
        func_020aa8d0(arg0 + 0x1B8, sp70);
        func_020aa800(sp70);
        func_020a6bcc(sp18);
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov071_02226958));
    func_ov071_02223570(arg0, sp10);
    func_02002a58(sp10);
}
}
