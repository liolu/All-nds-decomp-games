/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020a75c0(...);        
M2C_UNK func_020a76a8(...);           
M2C_UNK func_020adc10(...);        
M2C_UNK func_ov064_02223d44(...);     
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov064_02225eb0;
extern M2C_UNK data_ov064_02225f60;
extern M2C_UNK data_ov064_02225f68;
extern M2C_UNK data_ov064_02225f78;
extern M2C_UNK data_ov064_02225f80;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov064_02225744(s8 *arg0) {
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

    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov064_02225f80));
        func_020a75c0(&data_021ec67c, sp38);
        func_02002a58(sp38);
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov064_02225f78));
        func_020adc10(&data_021ec67c, sp30);
        func_02002a58(sp30);
    }
    if (func_020a74d8(arg0 + 0x37C) != 0) {
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov064_02225eb0));
        func_020a76a8(arg0 + 0x37C, sp28);
        func_02002a58(sp28);
        if (func_020a6f30(arg0 + 0x37C) != 0) {
            func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov064_02225f68));
            func_020a75c0(arg0 + 0x37C, sp20);
            func_02002a58(sp20);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0xB7) != 0) {
        func_ov064_02223d44(sp18, arg0 + 0xC0);
        var_r6 = (s32) (0);
        var_r4 = (s32) (0);
        if (func_020a74d8(sp18) != 0) {
            func_ov064_02223d44(sp10, arg0 + 0xC0);
            var_r6 = (s32) (1);
            if (func_020a6f30(sp10) != 0) {
                var_r4 = (s32) (1);
            }
        }
        if (var_r6 != 0) {
            func_02016c74(sp10);
        }
        func_02016c74(sp18);
        if (var_r4 != 0) {
            func_ov064_02223d44(sp8, arg0 + 0xC0);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov064_02225f60));
            func_020a75c0(sp8, sp0);
            func_02002a58(sp0);
            func_02016c74(sp8);
        }
    }
}
}
