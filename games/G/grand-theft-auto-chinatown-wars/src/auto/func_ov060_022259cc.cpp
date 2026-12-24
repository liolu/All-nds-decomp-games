/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a7600(...); 
M2C_UNK func_020a844c(...);              
s32 func_020a8474(...);                  
s32 func_ov060_02225830(...);               
M2C_UNK func_ov060_02225994(...);        
M2C_UNK func_ov060_022259a0(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov060_02228d30;
extern M2C_UNK data_ov060_02228ff8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov060_022259cc(s8 *arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_020a844c(&data_021ec7a8, func_020a8474(&data_021ec7a8, 0x4CA));
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov060_02228d30));
    func_ov060_02225994(func_ov060_02225830(arg0 + 0x1034, M2C_FIELD(arg0, s32 *, 0x112C)), sp14);
    func_02002a58(sp14);
    func_ov060_022259a0(spC, func_ov060_02225830(arg0 + 0x1034, M2C_FIELD(arg0, s32 *, 0x112C)));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov060_02228ff8));
    func_02002008(sp8, 0x96);
    func_020a7600(spC, &data_021ec67c, sp8, sp0);
    func_02002a58(sp0);
    func_02016c68(spC);
}
}
