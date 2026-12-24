/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
s32 func_020a6f30(...);                          
s32 func_020a74d8(...);                          
M2C_UNK func_020a75c0(...);           
M2C_UNK func_020a77b0(...);           
s32 func_020b7be4(...);                          
s32 func_ov076_02221410(...);                    
M2C_UNK func_ov076_022217c0(...);              
s32 func_ov076_0222257c(...);                          
M2C_UNK func_ov076_02222a40(...);        
extern M2C_UNK data_ov076_02227088;
extern M2C_UNK data_ov076_02227090;
extern M2C_UNK data_ov076_02227098;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov076_02222980(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov076_0222257c() == 0) {
        func_ov076_022217c0(arg0 + 0x1C, 1);
        return;
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov076_02227098));
    func_ov076_02222a40(func_ov076_02221410(arg0 + 0x1C), sp10);
    func_02002a58(sp10);
    if ((func_020a74d8(arg0 + 0xB4) != 0) && (func_020a6f30(arg0 + 0xB4) != 0)) {
        M2C_FIELD(arg0, s32 *, 0xE8) = (s32) ((s32) (func_020b7be4(arg0 + 0xB4) - 0xA));
        if ((s32) M2C_FIELD(arg0, s32 *, 0xE8) < 0) {
            M2C_FIELD(arg0, s32 *, 0xE8) = (s32) (0);
        }
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov076_02227090));
        func_020a75c0(arg0 + 0xB4, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov076_02227088));
        func_020a77b0(arg0 + 0xB4, sp0);
        func_02002a58(sp0);
    }
}
}
