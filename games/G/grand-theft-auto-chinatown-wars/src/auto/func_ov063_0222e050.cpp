/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
s32 func_020a6f30(...);                       
M2C_UNK func_020a75c0(...);        
M2C_UNK func_020adc10(...);        
s32 func_ov063_022266e4(...);                       
M2C_UNK func_ov063_0222afd0(...);        
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222ee10;
extern M2C_UNK data_ov063_0222f1d8;
extern M2C_UNK data_ov063_0222f1e8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_0222e050(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a6f30(&data_021ec67c) != 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov063_0222f1e8));
        func_020a75c0(&data_021ec67c, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov063_0222f1d8));
        func_020adc10(&data_021ec67c, sp10);
        func_02002a58(sp10);
    }
    if (func_ov063_022266e4(arg0 + 0x378) != 0) {
        func_ov063_0222afd0(sp8, arg0 + 0x378);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222ee10));
        func_020a75c0(sp8, sp0);
        func_02002a58(sp0);
        func_02016c68(sp8);
    }
}
}
