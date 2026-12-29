/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_0211ff74;
extern s32 data_0211ff68;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    u8 unk_06[0x830];
    s8 unk_836;
    s8 unk_837;
    s8 unk_838;
    s8 unk_839;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    u8 unk_20;
    u8 unk_21[0x2b];
    void *unk_4c;
    u8 unk_50[0x24];
    M2C_UNK *unk_74;
} Unk1;

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0xae];
    s8 unk_b0;
} Obj;

M2C_UNK func_020038b8();                   /* extern */
M2C_UNK func_0200f6e0();                     /* extern */
M2C_UNK func_0200f768();                     /* extern */
M2C_UNK func_0200f7f0();                     /* extern */
M2C_UNK func_02013638(); /* extern */
M2C_UNK func_0201367c();                            /* extern */
M2C_UNK func_0206fcf8(); /* extern */
M2C_UNK func_0208e710();                     /* extern */
M2C_UNK func_020908e4();                            /* extern */
M2C_UNK func_020b7270();                            /* extern */
M2C_UNK func_020c3c0c(); /* extern */
void func_020ff204(s32, s32, s32);   /* extern */
extern M2C_UNK data_0213b2b4;
extern M2C_UNK data_0213b890;
extern M2C_UNK data_0213b8ac;
extern M2C_UNK func_0208e6ac;

void func_0208e75c(void) {
    Unk2 *temp_r4;

    ((Obj *) &data_0213b2b4)->unk_01 = 1;
    ((Obj *) &data_0213b2b4)->unk_b0 = 0;
    func_020c3c0c(&data_0213b8ac, 0, 0, 0x83C);
    temp_r4                      = (Unk2 *) (((Unk1 *) &data_0213b890)->unk_4c);
    temp_r4->unk_04              = 0x1C;
    *(volatile u16 *) 0x04000304 = *(volatile u16 *) 0x04000304 & ~0x8000;
    func_020ff204(1, 3, 0);
    func_0200f7f0(0xA);
    func_0200f768(0xF);
    func_0200f6e0(6);
    func_0208e710(0);
    func_0208e710(1);
    func_020038b8(&data_0211ff74);
    temp_r4->unk_837 = 1;
    temp_r4->unk_838 = 0;
    temp_r4->unk_839 = 0;
    temp_r4->unk_836 = 0;
    func_0201367c();
    func_02013638(0, 0, &data_0211ff68);
    func_020b7270();
    ((Unk1 *) &data_0213b890)->unk_74 = &func_0208e6ac;
    ((Unk1 *) &data_0213b890)->unk_20 = (u8) (((Unk1 *) &data_0213b890)->unk_20 + 1);
    func_0206fcf8(2, 2, 0, 0x80);
    func_020908e4();
}
