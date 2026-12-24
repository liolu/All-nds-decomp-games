/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02004c58(...);                   
M2C_UNK func_02016cf0(...);           
M2C_UNK func_020b8d74(...);                    
M2C_UNK func_020be300(...);         
M2C_UNK func_020bf128(...);        
s8 *func_ov062_02221010(...);               
s32 func_ov062_022256a4(...);               
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov062_02228b68;
extern M2C_UNK data_ov062_022290a8;
extern M2C_UNK data_ov062_022290b0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov062_02227ed4(s8 *arg0) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov062_022290b0);
    func_02004c58(&data_ov062_022290a8);
    func_020be300(&data_021ebfe9, 6, 0);
    func_020b8d74(func_ov062_022256a4(arg0 + 0x40, 0), 0x43);
    func_020b8d74(func_ov062_022256a4(arg0 + 0x40, 1), 0x24);
    func_020b8d74(func_ov062_022256a4(arg0 + 0x40, 2), 0x63);
    func_020b8d74(func_ov062_022256a4(arg0 + 0x40, 3), 0x26);
    func_020b8d74(func_ov062_022256a4(arg0 + 0x40, 4), 0x12);
    func_020b8d74(func_ov062_022256a4(arg0 + 0x40, 5), 0x27);
    func_020b8d74(func_ov062_022256a4(arg0 + 0x40, 6), 0x52);
    func_020b8d74(func_ov062_022256a4(arg0 + 0x40, 7), 0x25);
    func_020b8d74(func_ov062_022256a4(arg0 + 0x40, 8), 3);
    M2C_FIELD(arg0, s32 *, 0xAF4) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0xA0) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0xA1) = (s8) (0);
    *func_ov062_02221010(arg0 + 0x140) = 0;
    *func_ov062_02221010(arg0 + 0x140, 1) = 0;
    M2C_FIELD(arg0, s8 *, 0x65C) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0xAE0) = (s8) (0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov062_02228b68));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
}
