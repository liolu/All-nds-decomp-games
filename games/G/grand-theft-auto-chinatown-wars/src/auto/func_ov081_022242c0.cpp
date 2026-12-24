/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001ff8(...);        
M2C_UNK func_02002008(...);              
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a1694(...);   
M2C_UNK func_020a7004(...); 
M2C_UNK func_020a7564(...);        
M2C_UNK func_020a7770(...); 
M2C_UNK func_020ac720(...);   
M2C_UNK func_020b61e8(...);   
M2C_UNK func_ov081_02223ad8(...);        
M2C_UNK func_ov081_022272a4(...);  
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov081_02228788;
extern M2C_UNK data_ov081_02228790;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov081_022242c0(s8 *arg0) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    func_02002008(sp4C, 0xA);
    func_ov081_022272a4(sp5C, sp4C);
    func_02002008(sp48, 3);
    func_020a1694(arg0 + 0x1D4, sp5C, sp48);
    func_ov081_02223ad8(sp40, arg0 + 0x1C);
    func_020a7004(sp40, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_02016c68(sp40);
    func_ov081_02223ad8(sp38, arg0 + 0x1C);
    func_02001ff8(sp50, sp5C);
    func_020a7564(sp38, sp50);
    func_02016c68(sp38);
    func_ov081_02223ad8(sp30, arg0 + 0x1C);
    func_020ac720(sp30, sp5C, 0x20D00000);
    func_02016c68(sp30);
    func_ov081_02223ad8(sp28, arg0 + 0x1C);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov081_02228790));
    func_020a7770(sp28, arg0 + 0x1D4, sp20);
    func_02002a58(sp20);
    func_02016c68(sp28);
    M2C_FIELD(arg0, s8 *, 0x1DC) = (s8) (1);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov081_02228788));
    func_020b61e8(&data_021ebfe2, 0x5A, sp18);
    func_02002a58(sp18);
}
}
