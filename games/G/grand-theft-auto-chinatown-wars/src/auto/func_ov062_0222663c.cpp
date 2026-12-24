/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001970(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a1694(...); 
M2C_UNK func_020a3818(...);        
s32 func_020a74d8(...);                          
M2C_UNK func_020a7770(...); 
M2C_UNK func_020a827c(...);        
M2C_UNK func_020a8444(...);                   
M2C_UNK func_020a8454(...);                   
M2C_UNK func_020a854c(...); 
M2C_UNK func_020ace18(...);        
M2C_UNK func_ov062_022240d0(...);                
M2C_UNK func_ov062_0222535c(...);                
M2C_UNK func_ov062_02225590(...);           
M2C_UNK func_ov062_02226770(...);                
M2C_UNK func_ov062_02226868(...);                
M2C_UNK func_ov062_022268e4(...);      
M2C_UNK func_ov062_02226994(...);     
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov062_022286d0;
extern M2C_UNK data_ov062_022286e8;
extern M2C_UNK data_ov062_02228ab0;
extern M2C_UNK data_ov062_02228b28;
extern M2C_UNK data_ov062_02228de8;

void func_ov062_0222663c(s8 *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020a3818(sp30, &data_ov062_022286d0);
    func_020a827c(&data_021ec7a8, sp30);
    func_ov062_02225590(arg0, 0);
    if (func_020a74d8(arg0 + 0x90) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x90)))->v();
    }
    func_ov062_0222535c(arg0);
    func_ov062_02226770(arg0);
    func_ov062_02226868(arg0);
    if (M2C_FIELD(arg0, u8 *, 0xAE0) == 0) {
        func_020a854c(&data_021ec7a8, 0x4D2, 0, 0xD2, 0, 1);
        M2C_FIELD(arg0, u8 *, 0xAE0) = (u8) (1U);
    }
    func_ov062_022268e4(arg0 + 0x688, 0x4D5, 1);
    func_020a3818(sp24, &data_ov062_022286e8);
    func_02001970(sp20, 0x14000);
    func_020a1694(arg0 + 0x88, sp24, sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov062_02228ab0));
    func_020a7770(&data_021ec67c, arg0 + 0x88, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov062_02228de8));
    func_020ace18(&data_021ec67c, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov062_02228b28));
    func_ov062_02226994(arg0 + 0x688, sp8);
    func_02002a58(sp8);
    if (M2C_FIELD(arg0, s32 *, 0xC8) == 0) {
        func_ov062_022240d0(arg0 + 0xAC);
    }
}
}
