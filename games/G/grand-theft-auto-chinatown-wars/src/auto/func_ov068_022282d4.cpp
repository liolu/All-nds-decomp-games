/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02001970(...);              
M2C_UNK func_02001ff8(...);              
M2C_UNK func_02016c68(...);                   
M2C_UNK func_020a25b4(...);              
M2C_UNK func_020a2660(...);                   
M2C_UNK func_020a6f74(...);              
M2C_UNK func_020a719c(...);              
M2C_UNK func_020ac40c(...);              
M2C_UNK func_020ac82c(...);         
M2C_UNK func_020ad15c(...);         
M2C_UNK func_020b400c(...);        
M2C_UNK func_ov068_02222b00(...);       
M2C_UNK func_ov068_0222680c(...);     
M2C_UNK func_ov068_02226e08(...);     
M2C_UNK func_ov068_0222843c(...); 
M2C_UNK func_ov068_02228654(...);           
M2C_UNK func_ov068_02228698(...);           
M2C_UNK func_ov068_0222881c(...); 
M2C_UNK func_ov068_02228874(...);      
M2C_UNK func_ov068_02228884(...);           
M2C_UNK func_ov068_0222889c(...);           
M2C_UNK func_ov068_022288b4(...);           
M2C_UNK func_ov068_022288c0(...);            

void func_ov068_022282d4(s8 *arg0) {
    s32 sp48[3];
    s32 sp44[1];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_02001ff8(sp48, arg0 + 0xBC);
    func_ov068_0222843c(arg0 + 0x1C, 0xE, sp48, M2C_FIELD(arg0, s32 *, 0xC8), 0);
    func_ov068_02222b00(arg0 + 0x1C, M2C_FIELD(arg0, u8 *, 0xCC), 0);
    func_02001970(sp44, 0x800);
    func_ov068_0222881c(arg0 + 0x1C, 6, 2, sp44);
    func_ov068_0222680c(sp3C, arg0 + 0x1C);
    func_020a719c(sp3C, 0);
    func_02016c68(sp3C);
    func_ov068_02228874(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0xD0), -1);
    func_ov068_02228884(arg0 + 0x1C, 1);
    func_ov068_02228654(arg0 + 0x1C, 0);
    func_ov068_0222889c(arg0 + 0x1C, 1);
    func_ov068_022288b4(arg0 + 0x1C, 1);
    func_ov068_02228698(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0xD4));
    func_ov068_0222680c(sp34, arg0 + 0x1C);
    func_020ad15c(sp34, 0, 0xB);
    func_02016c68(sp34);
    func_ov068_0222680c(sp2C, arg0 + 0x1C);
    func_020ac40c(sp2C, 0);
    func_02016c68(sp2C);
    func_020b400c(sp24, arg0 + 0xD8);
    func_ov068_02226e08(arg0 + 0x1C, sp24);
    func_020a2660(sp24);
    func_ov068_0222680c(sp1C, arg0 + 0x1C);
    func_020b400c(sp14, sp1C);
    func_020a25b4(M2C_FIELD(arg0, s32 *, 0xE0), sp14);
    func_020a2660(sp14);
    func_02016c68(sp1C);
    func_ov068_0222680c(spC, arg0 + 0x1C);
    func_020ac82c(spC, 4, 0);
    func_02016c68(spC);
    func_ov068_022288c0(arg0 + 0x1C, M2C_FIELD(arg0, u8 *, 0xE4));
    func_ov068_0222680c(sp4, arg0 + 0x1C);
    func_020a6f74(sp4, 1);
    func_02016c68(sp4);
}
}
