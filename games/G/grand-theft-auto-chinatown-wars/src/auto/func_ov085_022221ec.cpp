/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a3818(...);           
M2C_UNK func_020a6f74(...);                    
M2C_UNK func_020a719c(...);                    
M2C_UNK func_020abc28(...);              
M2C_UNK func_020abd84(...);         
M2C_UNK func_020abdb8(...);                    
M2C_UNK func_020abecc(...);                    
M2C_UNK func_020ac40c(...);                    
M2C_UNK func_020ac720(...);         
M2C_UNK func_020ad0b8(...);               
M2C_UNK func_020bceb8(...); 
s32 func_ov085_022222d0(...);                  
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov085_0222911c;
extern M2C_UNK data_ov085_022292d0;
extern M2C_UNK data_ov085_022292f4;

void func_ov085_022221ec(s32 arg0, s32 arg1) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];
    s32 temp_r6;

    func_020bceb8(sp0, &data_021ebfe9, 0x13, 0);
    func_020abc28(func_ov085_022222d0(arg0 + 0x40, arg1), sp0);
    func_02016c68(sp0);
    func_020ac40c(func_ov085_022222d0(arg0 + 0x40, arg1), 0);
    func_020a719c(func_ov085_022222d0(arg0 + 0x40, arg1), 1);
    func_020ad0b8(func_ov085_022222d0(arg0 + 0x40, arg1), 0x1B, 0x1B);
    func_020a6f74(func_ov085_022222d0(arg0 + 0x40, arg1), 1);
    temp_r6 = (s32) (arg1 * 0xC);
    func_020a3818(sp14, (s8 *) &data_ov085_022292d0 + temp_r6);
    func_020abd84(func_ov085_022222d0(arg0 + 0x40, arg1), sp14, 1);
    func_020abdb8(func_ov085_022222d0(arg0 + 0x40, arg1), *((M2C_UNK *)((s8 *)&data_ov085_0222911c + (arg1 * 4))));
    func_020abecc(func_ov085_022222d0(arg0 + 0x40, arg1), 1);
    func_020a3818(sp8, (s8 *) &data_ov085_022292f4 + temp_r6);
    func_020ac720(func_ov085_022222d0(arg0 + 0x40, arg1), sp8, 0x100000);
}
}
