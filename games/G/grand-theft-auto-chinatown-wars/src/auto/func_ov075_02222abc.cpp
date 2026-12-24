/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02016c74(...);                   
s32 func_020a6c54(...);                  
M2C_UNK func_020a77b0(...);              
M2C_UNK func_020abcc4(...);        
M2C_UNK func_020b61e8(...);   
s32 func_020b7774(...);                        
s32 func_ov075_02223238(...);                          
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov075_022264c8;
extern M2C_UNK data_ov075_022264d0;
extern M2C_UNK data_ov075_022264d8;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov075_02222abc(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov075_02223238() != 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov075_022264d8));
        func_020a77b0(arg0 + 0x1C, sp18);
        func_02002a58(sp18);
        func_020abcc4(sp10, &data_021ec67c);
        temp_r5 = (s32) (func_020a6c54(sp10, arg0 + 0x1C));
        func_02016c74(sp10);
        if (temp_r5 != 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov075_022264d0));
            func_020b61e8(&data_021ebfe2, func_020b7774(0x5A, 0x78), sp8);
            func_02002a58(sp8);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov075_022264c8));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
    }
}
}
