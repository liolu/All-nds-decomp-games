/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);    
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02004c58(...);                   
M2C_UNK func_02016cf0(...);              
M2C_UNK func_020b8d74(...);                    
M2C_UNK func_020bf128(...);        
M2C_UNK func_ov065_022236c0(...);                   
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov065_02225950;
extern M2C_UNK data_ov065_02225c78;
extern M2C_UNK data_ov065_02225c80;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov065_022252c4(s32 arg0) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov065_02225c78);
    func_02004c58(&data_ov065_02225c80);
    func_ov065_022236c0(arg0);
    func_020b8d74(arg0 + 0x8E4, 0x51);
    func_020b8d74(arg0 + 0x8EC, 0xB);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov065_02225950));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
}
