/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02004c58(...);                   
M2C_UNK func_02016cf0(...);           
M2C_UNK func_020b8d74(...);                    
M2C_UNK func_020bf128(...);        
s32 func_ov061_02222494(...);               
M2C_UNK func_ov061_02222f48(...);                
M2C_UNK func_ov061_02222f9c(...);                
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov061_02223608;
extern M2C_UNK data_ov061_02223738;
extern M2C_UNK data_ov061_02223740;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov061_02222e98(s8 *arg0) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov061_02223740);
    func_02004c58(&data_ov061_02223738);
    M2C_FIELD(arg0, s32 *, 0x230) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x234) = (s32) (0x2A30);
    func_ov061_02222f48(arg0);
    func_ov061_02222f9c(arg0);
    func_020b8d74(func_ov061_02222494(arg0 + 0x1C, 0), 0x1C);
    func_020b8d74(func_ov061_02222494(arg0 + 0x1C, 1), 0x1D);
    func_020b8d74(func_ov061_02222494(arg0 + 0x1C, 2), 0x1E);
    func_020b8d74(func_ov061_02222494(arg0 + 0x1C, 3), 0x12);
    func_020b8d74(func_ov061_02222494(arg0 + 0x1C, 4), 0x43);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov061_02223608));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
}
