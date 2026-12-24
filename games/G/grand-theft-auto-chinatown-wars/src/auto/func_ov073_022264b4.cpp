/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01ff91c0(...); 
M2C_UNK func_01fff558(...);    
M2C_UNK func_02001c34(...); 
M2C_UNK func_02001ff8(...);        
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
s32 func_020a1988(...);                             
M2C_UNK func_020a1b58(...); 
M2C_UNK func_020a3818(...);        
s32 func_020a6f30(...);                             
M2C_UNK func_020a72ac(...);                    
s32 func_020a74d8(...);                             
M2C_UNK func_020abd84(...);   
M2C_UNK func_020abdb8(...);              
M2C_UNK func_020b61e8(...);   
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_022300b4;
extern M2C_UNK data_ov073_02231128;
extern M2C_UNK data_ov073_02231130;
extern M2C_UNK data_ov073_02231138;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov073_022264b4(s32 arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_020a3818(sp58, &data_ov073_022300b4);
    func_02002008(sp1C, 0x19);
    func_02002008(sp20, -0x14);
    func_02002008(sp24, 0);
    func_02001c34(sp34, sp24, sp20, sp1C);
    func_02001ff8(sp40, sp58);
    func_01ff91c0(sp4C, sp40, sp34);
    func_020a1b58(func_020a1988(0), sp4C, sp58, 0xA, 0);
    func_020a3818(sp28, &data_ov073_022300b4);
    func_020abd84(&data_021ec67c, sp28, 1);
    func_020abdb8(&data_021ec67c, 0);
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020a72ac(arg0 + 0x1C, 0);
    }
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov073_02231138));
    func_020b61e8(&data_021ebfe2, 7, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov073_02231130));
    func_020b61e8(&data_021ebfe2, 0xA, spC);
    func_02002a58(spC);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov073_02231128));
    func_020b61e8(&data_021ebfe2, 0x1E, sp4);
    func_02002a58(sp4);
}
}
