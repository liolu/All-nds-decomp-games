/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...); 
M2C_UNK func_02002a58(...);                   
M2C_UNK func_02004c58(...);                   
M2C_UNK func_02016cf0(...);           
M2C_UNK func_020a3818(...);        
M2C_UNK func_020ad9fc(...);              
M2C_UNK func_020b8d74(...);                 
M2C_UNK func_020bf128(...);        
s8 *func_ov069_02223f04(...);             
M2C_UNK func_ov069_022246b4(...); 
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov069_02227054;
extern M2C_UNK data_ov069_02227060;
extern M2C_UNK data_ov069_0222706c;
extern M2C_UNK data_ov069_02227078;
extern M2C_UNK data_ov069_02227084;
extern M2C_UNK data_ov069_02227090;
extern M2C_UNK data_ov069_0222709c;
extern M2C_UNK data_ov069_022270a8;
extern M2C_UNK data_ov069_022270b4;
extern M2C_UNK data_ov069_02227114;
extern M2C_UNK data_ov069_02227120;
extern M2C_UNK data_ov069_022271bc;
extern M2C_UNK data_ov069_022277c8;
extern M2C_UNK data_ov069_02227cf8;
extern M2C_UNK data_ov069_02227d00;

typedef struct { s32 a; s32 b; } PAIR8;
void func_ov069_02226754(s8 *arg0) {
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov069_02227cf8);
    func_02004c58(&data_ov069_02227d00);
    func_020b8d74(arg0 + 0x8FC, 0x26);
    func_020b8d74(arg0 + 0x904, 0x60);
    func_020b8d74(arg0 + 0x90C, 0x12);
    func_020b8d74(arg0 + 0x914, 9);
    func_020b8d74(arg0 + 0x91C, 0);
    func_020a3818(sp80, &data_ov069_02227060);
    func_020a3818(sp8C, &data_ov069_02227054);
    func_ov069_022246b4(func_ov069_02223f04(arg0 + 0xD0, 0), sp8C, sp80);
    func_020a3818(sp68, &data_ov069_022271bc);
    func_020a3818(sp74, &data_ov069_0222706c);
    func_ov069_022246b4(func_ov069_02223f04(arg0 + 0xD0, 1), sp74, sp68);
    func_020a3818(sp50, &data_ov069_02227084);
    func_020a3818(sp5C, &data_ov069_02227078);
    func_ov069_022246b4(func_ov069_02223f04(arg0 + 0xD0, 2), sp5C, sp50);
    func_020a3818(sp38, &data_ov069_0222709c);
    func_020a3818(sp44, &data_ov069_02227090);
    func_ov069_022246b4(func_ov069_02223f04(arg0 + 0xD0, 3), sp44, sp38);
    func_020a3818(sp20, &data_ov069_022270b4);
    func_020a3818(sp2C, &data_ov069_022270a8);
    func_ov069_022246b4(func_ov069_02223f04(arg0 + 0xD0, 4), sp2C, sp20);
    func_020a3818(sp8, &data_ov069_02227120);
    func_020a3818(sp14, &data_ov069_02227114);
    func_ov069_022246b4(arg0 + 0xF8, sp14, sp8);
    M2C_FIELD(arg0, s8 *, 0x10C) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x108) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x10A) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x109) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x10B) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x10D) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x10E) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x10F) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x110) = (s8) (0);
    func_020ad9fc(&data_021ec67c, 0xA);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov069_022277c8));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
}
