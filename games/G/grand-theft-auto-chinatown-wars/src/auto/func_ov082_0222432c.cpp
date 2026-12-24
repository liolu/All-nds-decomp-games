/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02001c34(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a1590(...);                  
M2C_UNK func_020a29e0(...);              
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6cf8(...);        
M2C_UNK func_020a6d30(...);          
M2C_UNK func_020a6fc0(...); 
s32 func_020a74d8(...);                       
M2C_UNK func_020b439c(...); 
M2C_UNK func_020b4448(...);              
M2C_UNK func_020b61e8(...);   
s32 func_ov082_022235dc(...);               
s8 *func_ov082_02223674(...);               
M2C_UNK func_ov082_02223fb0(...);        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov082_02228620;
extern M2C_UNK data_ov082_02228630;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov082_0222432c(s8 *arg0) {
    s32 spE8[3];
    s32 spDC[3];
    s32 spD0[3];
    s32 spC4[3];
    s32 spB8[3];
    s32 spB4[1];
    s32 spB0[1];
    s32 spAC[1];
    s32 spA4[2];
    s32 sp9C[2];
    s32 sp94[2];
    s32 sp8C[2];
    s32 sp88[1];
    s32 sp84[1];
    s32 sp80[1];
    s32 sp78[2];
    s32 sp70[2];
    s32 sp68[2];
    s32 sp64[1];
    s32 sp60[1];
    s32 sp5C[1];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;

    func_02001970(spB4, 0x2000);
    if (func_020a1590(arg0 + 0x8A8, spB4) != 0) {
        func_02001970(spB0, 0x400);
        func_020a29e0(arg0 + 0x8A8, spB0);
        func_020a6d30(arg0 + 0x880, arg0 + 0x8A0, 0, 0);
        func_02001970(spAC, 0x400);
        func_020a29e0(arg0 + 0x89C, spAC);
        func_020a6d30(arg0 + 0x878, arg0 + 0x894, 0, 0);
        func_01fff558(spA4, arg0, *(PAIR8 *) (&data_ov082_02228630));
        func_020b61e8(&data_021ebfe2, 1, spA4);
        func_02002a58(spA4);
        return;
    }
    func_020b4448(&data_021ebfe8, M2C_FIELD(arg0, s32 *, 0x8D0));
    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x888));
    if ((temp_r0 >= 0x41) && (temp_r0 <= 0x45)) {
        func_ov082_02223fb0(sp9C, func_ov082_022235dc(arg0 + 0x400, 0));
        temp_r5 = (s32) (func_020a74d8(sp9C));
        func_02016c74(sp9C);
        if (temp_r5 != 0) {
            func_ov082_02223fb0(sp94, func_ov082_022235dc(arg0 + 0x400, 0));
            func_020a6b2c(sp8C, arg0 + 0x880);
            func_02002008(sp84, 0);
            func_02002008(sp88, 0);
            func_02001970(sp80, 0xFFFFE400);
            func_02001c34(spE8, sp88, sp84, sp80);
            func_020a6fc0(sp94, sp8C, spE8, 2);
            func_020a6bcc(sp8C);
            func_02016c74(sp94);
            *func_ov082_02223674(arg0 + 0x8C1, 0) = 1;
        }
    } else if ((temp_r0 >= 0x2C) && (temp_r0 <= 0x2F)) {
        func_ov082_02223fb0(sp78, func_ov082_022235dc(arg0 + 0x400, 1));
        temp_r5_2 = (s32) (func_020a74d8(sp78));
        func_02016c74(sp78);
        if (temp_r5_2 == 0) {

        } else {
            func_ov082_02223fb0(sp70, func_ov082_022235dc(arg0 + 0x400, 1));
            func_020a6b2c(sp68, arg0 + 0x880);
            func_02002008(sp60, 0);
            func_02002008(sp64, 0);
            func_02001970(sp5C, 0xFFFFE400);
            func_02001c34(spDC, sp64, sp60, sp5C);
            func_020a6fc0(sp70, sp68, spDC, 2);
            func_020a6bcc(sp68);
            func_02016c74(sp70);
            *func_ov082_02223674(arg0 + 0x8C1, 1) = 1;
        }
    } else if ((temp_r0 >= 0x16) && (temp_r0 <= 0x19)) {
        func_ov082_02223fb0(sp54, func_ov082_022235dc(arg0 + 0x400, 2));
        temp_r5_3 = (s32) (func_020a74d8(sp54));
        func_02016c74(sp54);
        if (temp_r5_3 != 0) {
            func_ov082_02223fb0(sp4C, func_ov082_022235dc(arg0 + 0x400, 2));
            func_020a6b2c(sp44, arg0 + 0x880);
            func_02002008(sp3C, 0);
            func_02002008(sp40, 0);
            func_02001970(sp38, 0xFFFFE400);
            func_02001c34(spD0, sp40, sp3C, sp38);
            func_020a6fc0(sp4C, sp44, spD0, 2);
            func_020a6bcc(sp44);
            func_02016c74(sp4C);
            *func_ov082_02223674(arg0 + 0x8C1, 2) = 1;
        }
    } else if (temp_r0 <= 2) {
        func_ov082_02223fb0(sp30, func_ov082_022235dc(arg0 + 0x400, 3));
        temp_r5_4 = (s32) (func_020a74d8(sp30));
        func_02016c74(sp30);
        if (temp_r5_4 != 0) {
            func_ov082_02223fb0(sp28, func_ov082_022235dc(arg0 + 0x400, 3));
            func_020a6b2c(sp20, arg0 + 0x880);
            func_02002008(sp18, 0);
            func_02002008(sp1C, 0);
            func_02001970(sp14, 0xFFFFE400);
            func_02001c34(spC4, sp1C, sp18, sp14);
            func_020a6fc0(sp28, sp20, spC4, 2);
            func_020a6bcc(sp20);
            func_02016c74(sp28);
            *func_ov082_02223674(arg0 + 0x8C1, 3) = 1;
        }
    }
    func_020a6cf8(spB8, &data_021ec67c);
    func_020b439c(&data_021ebfe8, 0x198, 0x64, 0x258, spB8, 0, 1);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov082_02228620));
    func_020b61e8(&data_021ebfe2, 0xA, spC);
    func_02002a58(spC);
}
}
