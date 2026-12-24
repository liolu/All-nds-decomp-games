/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct { s32 a; s32 b; } PAIR8;
M2C_UNK func_02016c68(...);                   
M2C_UNK func_02016cbc(...);                    
M2C_UNK func_020a3818(...);        
M2C_UNK func_020a7564(...);              
M2C_UNK func_020abc28(...);              
M2C_UNK func_020abd84(...);         
M2C_UNK func_020af480(...);          
M2C_UNK func_020bcdb4(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov073_022302b8;
extern M2C_UNK data_ov073_022302c4;
extern M2C_UNK data_ov073_022312c8;

void func_ov073_0222dd24(s32 arg0, s32 arg1) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];

    func_020bcdb4(sp4, &data_021ebfe9, 6, 4, 0);
    func_020abc28(arg0 + 0x34, sp4);
    func_02016c68(sp4);
    func_020a3818(sp18, &data_ov073_022302c4);
    func_020abd84(arg0 + 0x34, sp18, 1);
    func_020a3818(spC, &data_ov073_022302b8);
    func_020a7564(arg0 + 0x34, spC);
    func_02016cbc(arg0 + 0x40, arg1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_022312c8));
}
}
