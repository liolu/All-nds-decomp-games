/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a80cc(...);              
M2C_UNK func_020a8444(...);                   
M2C_UNK func_020a8454(...);                   
s32 func_020aa570(...);                             
s32 func_ov110_0222261c(...);                    
M2C_UNK func_ov110_0222296c(...); 
s32 func_ov110_02222c88(...);                    
M2C_UNK func_ov110_02222c90(...);     
M2C_UNK func_ov110_02222cc8(...);      
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov110_02224440;
extern M2C_UNK data_ov110_02224610;
extern M2C_UNK data_ov110_02224620;

void func_ov110_02222bcc(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020aa570(arg0 + 0x88) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x88)))->v();
    }
    func_020a80cc(&data_021ec7a8, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov110_02224620));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov110_02224610));
    func_ov110_0222296c(arg0 + 0xF4, sp10, sp8);
    func_02002a58(sp8);
    func_02002a58(sp10);
    if (func_ov110_02222c88(arg0 + 0x168) == 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov110_02224440));
        func_ov110_02222c90(arg0 + 0x168, sp0);
        func_02002a58(sp0);
    }
    if (func_ov110_0222261c(arg0 + 0x168) == 0) {
        func_020a8444(&data_021ec7a8);
        func_020a8454(&data_021ec7a8);
        func_ov110_02222cc8(arg0 + 0x94, 0x4C3, 1);
    }
}
}
