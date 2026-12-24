/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02005598(...);       
s32 func_020078ac(...); 
M2C_UNK func_0200c48c(...);                 
M2C_UNK func_0200c4d0(...);                 
M2C_UNK func_020564c0(...);                 
s32 func_0205b128(...);                             
M2C_UNK func_0213506c(...);   
extern M2C_UNK data_0215f448;
extern M2C_UNK data_027e0118;

void func_0205c1a4(s8 *arg0) {
    s32 sp6C[8];
    s32 sp2C[16];
    s32 sp24[2];
    u8 temp_r0;
    s8 *temp_r1;
    s8 *temp_r5;
    s8 *var_r0;

    func_0213506c(sp6C, &data_0215f448, M2C_FIELD(arg0, s32 *, 0x2FC) - M2C_FIELD(arg0, s32 *, 0x318));
    (*(s32 * *) sp24) = sp2C;
    M2C_FIELD(sp24, s32 *, 4) = (s32) (0x20);
    func_02005598(sp6C, sp24);
    func_020564c0(arg0 + 0x340, func_020078ac(&data_027e0118, sp2C, 0, 0, 0, 3, 0x10, 0xF0, 0, 0, 0xFFFF, 0, 0));
    func_0200c48c(M2C_FIELD(arg0, s8 **, 0x3C8), 1);
    temp_r1 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x3C8));
    temp_r0 = (u8) (M2C_FIELD(temp_r1, u8 *, 0x14));
    if (temp_r0 == 2) {
        var_r0 = (s8 *) (M2C_FIELD(temp_r1, s8 **, 0x2C));
    } else if (temp_r0 == 3) {
        var_r0 = (s8 *) (M2C_FIELD(M2C_FIELD(temp_r1, s8 **, 0x2C), s8 **, 0xC));
    } else {
        var_r0 = (s8 *) (NULL);
    }
    M2C_FIELD(var_r0, s16 *, 4) = (s16) ((s16) (0x8000 | (0x3FFF & M2C_FIELD(var_r0, s16 *, 4))));
    temp_r5 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x3C8));
    func_0200c4d0(temp_r5, func_0205b128(M2C_FIELD(arg0, s32 *, 0x68)));
}
}
