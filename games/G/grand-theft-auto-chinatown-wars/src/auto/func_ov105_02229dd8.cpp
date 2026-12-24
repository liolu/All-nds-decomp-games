/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a8364(...); 
s32 func_020aa570(...);                             
M2C_UNK func_ov105_02229e58(...);                
M2C_UNK func_ov105_02229eb4(...); 
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov105_0222c898;
extern M2C_UNK data_ov105_0222c8a0;

void func_ov105_02229dd8(s8 *arg0) {
    s32 sp18[2];
    s32 sp10[2];

    if (func_020aa570(arg0 + 0x30) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x30)))->v();
    }
    func_020a8364(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1, 1, 1);
    func_ov105_02229e58(arg0 + 0x5898);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov105_0222c8a0));
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov105_0222c898));
    func_ov105_02229eb4(arg0 + 0x3C, sp18, sp10);
    func_02002a58(sp10);
    func_02002a58(sp18);
}
}
