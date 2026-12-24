/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020a75c0(...);        
M2C_UNK func_020a76a8(...);           
s32 func_020ada1c(...);                       
M2C_UNK func_020adc10(...);        
M2C_UNK func_020adcd8(...);        
M2C_UNK func_ov075_02225088(...);                
M2C_UNK func_ov075_022259c4(...);     
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov075_022261b8;
extern M2C_UNK data_ov075_022261c0;
extern M2C_UNK data_ov075_022261c8;
extern M2C_UNK data_ov075_022261d0;
extern M2C_UNK data_ov075_022263d8;
extern M2C_UNK data_ov075_022263f8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov075_022258a4(s8 *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov075_022261d0));
        func_020a75c0(&data_021ec67c, sp28);
        func_02002a58(sp28);
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov075_022261c8));
        func_020adc10(&data_021ec67c, sp20);
        func_02002a58(sp20);
        if (M2C_FIELD(arg0, s32 *, 0x4C0) == 0) {
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov075_022261c0));
            func_020adcd8(&data_021ec67c, sp18);
            func_02002a58(sp18);
            if (M2C_FIELD(arg0, u8 *, 0x58) != 0) {
                func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov075_022261b8));
                func_ov075_022259c4(arg0 + 0x454, sp10);
                func_02002a58(sp10);
            }
            if ((func_020a74d8(arg0 + 0x88) != 0) && (func_020a74d8(arg0 + 0x88) != 0)) {
                func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov075_022263f8));
                func_020a75c0(arg0 + 0x88, sp8);
                func_02002a58(sp8);
                func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov075_022263d8));
                func_020a76a8(arg0 + 0x88, sp0);
                func_02002a58(sp0);
            }
        }
    } else if (func_020ada1c(&data_021ec67c) == 0) {
        func_ov075_02225088(arg0);
    }
}
}
