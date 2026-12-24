/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a3818(...);           
M2C_UNK func_020a6cf8(...);           
M2C_UNK func_020a7674(...); 
s32 func_020aa570(...);                          
M2C_UNK func_020ac720(...);      
M2C_UNK func_020ad194(...);                      
s32 func_ov084_02220c08(...);            
M2C_UNK func_ov084_02221518(...); 
M2C_UNK func_ov084_022216ac(...);                
M2C_UNK func_ov084_02221700(...);                
extern M2C_UNK data_ov084_022257ac;
extern M2C_UNK data_ov084_02225e58;

void func_ov084_02221760(s8 *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0[1];

    M2C_FIELD(arg0, s32 *, 0x80) = (s32) (0);
    if (func_020aa570(arg0 + 0x48) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x48)))->v();
    }
    func_020ad194(arg0 + 0x1C);
    func_020a3818(sp34, (M2C_UNK *)((s8 *)&data_ov084_022257ac + (0xC * M2C_FIELD(arg0, s32 *, 0x5C))));
    func_020ac720(arg0 + 0x1C, sp34, 0x03100000);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov084_02225e58));
    func_02002008(spC, 3);
    func_020a3818(sp28, (M2C_UNK *)((s8 *)&data_ov084_022257ac + (0xC * M2C_FIELD(arg0, s32 *, 0x5C))));
    func_020a7674(arg0 + 0x1C, sp28, spC, sp4);
    func_02002a58(sp4);
    func_020a3818(sp10, (M2C_UNK *)((s8 *)&data_ov084_022257ac + (0xC * M2C_FIELD(arg0, s32 *, 0x5C))));
    func_020a6cf8(sp1C, arg0 + 0x1C);
    func_ov084_02221518(sp0, sp1C, sp10);
    if (func_ov084_02220c08(sp0, 3) != 0) {
        func_ov084_02221700(arg0);
        return;
    }
    func_ov084_022216ac(arg0);
}
}
