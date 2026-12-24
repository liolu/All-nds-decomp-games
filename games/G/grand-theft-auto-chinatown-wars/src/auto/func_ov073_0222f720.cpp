/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                       
s32 func_020a74d8(...);                       
M2C_UNK func_020a75c0(...);        
s32 func_020aa570(...);                             
M2C_UNK func_020adc10(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_02230860;
extern M2C_UNK data_ov073_02230908;

void func_ov073_0222f720(s8 *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_020aa570(arg0 + 0x368) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x368)))->v();
    }
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov073_02230908));
        func_020a75c0(&data_021ec67c, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02230860));
        func_020adc10(&data_021ec67c, sp0);
        func_02002a58(sp0);
    }
}
}
