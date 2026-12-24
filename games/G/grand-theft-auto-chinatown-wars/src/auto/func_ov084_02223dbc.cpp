/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a4e24(...);                   
s32 func_020a74d8(...);                          
s32 func_020aa570(...);                             
M2C_UNK func_020ad684(...);           
M2C_UNK func_020ad6bc(...);                      
M2C_UNK func_020bd4b0(...); 
M2C_UNK func_ov084_02223e58(...);     
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov084_02225620;
extern M2C_UNK data_ov084_02225b60;

void func_ov084_02223dbc(s8 *arg0) {
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];

    if (func_020aa570(arg0 + 0x390) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x390)))->v();
    }
    if (func_020a74d8(arg0 + 0x388) != 0) {
        func_020ad6bc(arg0 + 0x388);
    }
    func_020a3818(sp18, &data_ov084_02225620);
    func_020bd4b0(sp10, &data_021ebfe9, sp18, 0x28, 0xFFFF, 0);
    func_020ad684(arg0 + 0x388, sp10);
    func_020a4e24(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov084_02225b60));
    func_ov084_02223e58(arg0 + 0x498, sp8);
    func_02002a58(sp8);
}
}
