/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01ff91c0(...); 
M2C_UNK func_01fff558(...); 
M2C_UNK func_02001c44(...);                   
M2C_UNK func_02001c54(...);        
M2C_UNK func_02001ff8(...);           
M2C_UNK func_02002a58(...);                   
M2C_UNK func_020a2998(...); 
M2C_UNK func_020a6b2c(...);           
M2C_UNK func_020a6bcc(...);                   
M2C_UNK func_020a6fc0(...); 
M2C_UNK func_020abd84(...);      
M2C_UNK func_020abdb8(...);                 
M2C_UNK func_020accec(...);       
M2C_UNK func_020ad194(...);                      
s32 func_020b40f4(...);                          
M2C_UNK func_020b61e8(...);   
M2C_UNK func_020bc66c(...);              
M2C_UNK func_ov063_02221428(...);        
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov063_0222eb18;
extern M2C_UNK data_ov063_0222ebc0;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov063_0222132c(s8 *arg0) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_02001c44(sp48);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x50) < (s32) M2C_FIELD(arg0, s32 *, 0x58)) {
        func_02001ff8(sp30, arg0 + 0x30);
        func_020a2998(sp3C, sp30, arg0 + 0x1C);
        func_02001c54(sp48, sp3C);
        func_ov063_02221428(sp48, M2C_FIELD(arg0, s32 *, 0x58));
        func_020bc66c(sp48, M2C_FIELD(arg0, s32 *, 0x50));
        func_02001ff8(sp18, arg0 + 0x1C);
        func_01ff91c0(sp24, sp18, sp48);
        func_020abd84(arg0 + 0x48, sp24, 1);
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x50) + 1));
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov063_0222ebc0));
        func_020b61e8(&data_021ebfe2, 1, sp10);
        func_02002a58(sp10);
        return;
    }
    func_020ad194(arg0 + 0x48);
    func_020abdb8(arg0 + 0x48, func_020b40f4(arg0 + 0x28));
    func_020a6b2c(sp8, arg0 + 0x28);
    func_020a6fc0(arg0 + 0x48, sp8, arg0 + 0x3C, 1);
    func_020a6bcc(sp8);
    func_020accec(arg0 + 0x48, 0x67, 0x66, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222eb18));
    func_020b61e8(&data_021ebfe2, 0xF, sp0);
    func_02002a58(sp0);
}
}
