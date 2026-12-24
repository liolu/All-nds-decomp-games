/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_ov073_02229500(...);                          
M2C_UNK func_ov073_02229878(...);                
M2C_UNK func_ov073_02229a00(...);              
M2C_UNK func_ov073_02229cac(...);                      
M2C_UNK func_ov073_0222df24(...);             
extern M2C_UNK data_ov073_02230c58;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_02229c48(s8 *arg0) {
    s32 sp0[2];

    func_ov073_02229a00(arg0 + 0x1C, 0);
    func_ov073_02229cac();
    func_ov073_02229a00(arg0 + 0x1C, 1);
    func_ov073_02229cac();
    M2C_FIELD(arg0, s32 *, 0x190) = (s32) ((s32) (func_ov073_02229500() + 0x78));
    M2C_FIELD(arg0, s32 *, 0x194) = (s32) (2);
    M2C_FIELD(arg0, s8 *, 0x18D) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x18C) = (s8) (0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02230c58));
    func_ov073_0222df24(sp0);
    func_02002a58(sp0);
    func_ov073_02229878(arg0);
}
}
