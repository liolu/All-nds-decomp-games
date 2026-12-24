/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001ff8(...);           
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a2660(...);                   
s32 func_020a6f30(...);                       
M2C_UNK func_020a7770(...);   
M2C_UNK func_020acdf8(...);        
M2C_UNK func_020b400c(...);        
s32 func_ov068_02226800(...);                       
M2C_UNK func_ov068_0222680c(...);     
M2C_UNK func_ov068_02227050(...); 
M2C_UNK func_ov068_02227208(...); 
M2C_UNK func_ov068_02227254(...); 
M2C_UNK func_ov068_022272a0(...);        
M2C_UNK func_ov068_02227328(...); 
M2C_UNK func_ov068_022273a0(...); 
s32 func_ov068_022273ec(...);               
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov068_0222bd50;
extern M2C_UNK data_ov068_0222bd58;
extern M2C_UNK data_ov068_0222bd60;
extern M2C_UNK data_ov068_0222bd68;
extern M2C_UNK data_ov068_0222bd70;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov068_02226e30(s8 *arg0) {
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
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    var_r6 = (s32) (0);
    var_r4 = (s32) (0);
    if (func_ov068_02226800(arg0 + 0x1C) != 0) {
        func_ov068_0222680c(sp78, arg0 + 0x1C);
        var_r6 = (s32) (1);
        if (func_020a6f30(sp78) != 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp78);
    }
    if (var_r4 == 0) {
        return;
    }
    func_ov068_0222680c(sp70, arg0 + 0x1C);
    func_ov068_02227050(M2C_FIELD(arg0, s32 *, 0x140), sp70, 2, 1);
    func_02016c68(sp70);
    func_ov068_0222680c(sp68, arg0 + 0x1C);
    func_ov068_02227208(M2C_FIELD(arg0, s32 *, 0x140), sp68, 0x1E, 0x3C);
    func_02016c68(sp68);
    func_ov068_0222680c(sp60, arg0 + 0x1C);
    func_ov068_02227254(M2C_FIELD(arg0, s32 *, 0x140), sp60, 0x1E, 0x3C);
    func_02016c68(sp60);
    func_020b400c(sp58, &data_021ec67c);
    func_ov068_022272a0(M2C_FIELD(arg0, s32 *, 0x140), sp58);
    func_020a2660(sp58);
    if (M2C_FIELD(arg0, u8 *, 0x13C) == 1) {
        func_ov068_0222680c(sp50, arg0 + 0x1C);
        func_02001ff8(sp8C, arg0 + 0x130);
        func_ov068_02227328(M2C_FIELD(arg0, s32 *, 0x140), sp50, sp8C);
        func_02016c68(sp50);
        func_ov068_0222680c(sp48, arg0 + 0x1C);
        func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov068_0222bd70));
        func_ov068_022273a0(M2C_FIELD(arg0, s32 *, 0x140), sp48, sp40);
        func_02002a58(sp40);
        func_02016c68(sp48);
        func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov068_0222bd68));
        func_020a7770(&data_021ec67c, func_ov068_022273ec(arg0 + 0xF0, 1), sp38);
        func_02002a58(sp38);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x13D) == 1) {
        func_ov068_0222680c(sp30, arg0 + 0x1C);
        func_02001ff8(sp80, arg0 + 0x130);
        func_ov068_02227328(M2C_FIELD(arg0, s32 *, 0x140), sp30, sp80);
        func_02016c68(sp30);
        func_ov068_0222680c(sp28, arg0 + 0x1C);
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov068_0222bd60));
        func_ov068_022273a0(M2C_FIELD(arg0, s32 *, 0x140), sp28, sp20);
        func_02002a58(sp20);
        func_02016c68(sp28);
        func_ov068_0222680c(sp18, arg0 + 0x1C);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov068_0222bd58));
        func_020acdf8(sp18, sp10);
        func_02002a58(sp10);
        func_02016c68(sp18);
        return;
    }
    func_ov068_0222680c(sp8, arg0 + 0x1C);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov068_0222bd50));
    func_ov068_022273a0(M2C_FIELD(arg0, s32 *, 0x140), sp8, sp0);
    func_02002a58(sp0);
    func_02016c68(sp8);
}
}
