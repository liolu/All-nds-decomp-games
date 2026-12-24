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
M2C_UNK func_020a8364(...); 
M2C_UNK func_020a854c(...); 
M2C_UNK func_ov072_022237bc(...);                
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov072_02224480;
extern M2C_UNK data_ov072_022246f0;

void func_ov072_0222371c(s8 *arg0) {
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp10[2];

    if (func_020a74d8(arg0 + 0x98) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x98)))->v();
    }
    func_ov072_022237bc(arg0);
    func_020a3818(sp1C, &data_ov072_02224480);
    func_02001970(sp18, 0x12C000);
    func_020a1694(arg0 + 0x88, sp1C, sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov072_022246f0));
    func_020a7770(&data_021ec67c, arg0 + 0x88, sp10);
    func_02002a58(sp10);
    func_020a854c(&data_021ec7a8, 0x4CC, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4CB, 0, 0xD2, 1, 1, 1, 1);
}
}
