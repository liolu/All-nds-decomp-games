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
M2C_UNK func_020a7650(...); 
M2C_UNK func_020a8454(...);                   
s32 func_020aa570(...);                             
M2C_UNK func_020ab8c4(...);        
M2C_UNK func_020ae734(...);        
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov108_0222d1c0;
extern M2C_UNK data_ov108_0222d910;
extern M2C_UNK data_ov108_0222d918;
extern M2C_UNK data_ov108_0222dbe0;

void func_ov108_0222a954(s8 *arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_020a8454(&data_021ec7a8);
    if (func_020aa570(arg0 + 0x31AC) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x31AC)))->v();
    }
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov108_0222d918));
    func_020ae734(&data_021ec67c, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov108_0222d910));
    func_020ab8c4(&data_021ebfe3, spC);
    func_02002a58(spC);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov108_0222dbe0));
    func_02002008(sp8, 3);
    func_020a3818(sp1C, &data_ov108_0222d1c0);
    func_020a7650(&data_021ec67c, sp1C, sp8, sp0);
    func_02002a58(sp0);
}
}
