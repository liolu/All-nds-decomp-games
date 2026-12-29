/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s8 unk_04;
    u8 unk_05[0x1f];
    M2C_UNK *unk_24;
    s32 unk_28;
} Unk1;

typedef struct {
    s8 unk_00;
    u8 unk_01[0x2];
    s8 unk_03;
    u8 unk_04;
    s8 unk_05;
    s8 unk_06;
    u8 unk_07;
    s8 unk_08;
    s8 unk_09;
    s16 unk_0a;
    u8 unk_0c[0x8];
    s8 unk_14;
    u8 unk_15[0x13];
    M2C_UNK *unk_28;
    u8 unk_2c[0x4];
    s32 unk_30;
} Obj;

M2C_UNK func_020038b8(M2C_UNK *);                   /* extern */
M2C_UNK func_02003ba0();                            /* extern */
s8 func_02005f54(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0200f768(M2C_UNK);                     /* extern */
M2C_UNK func_0200f7f0(M2C_UNK);                     /* extern */
M2C_UNK func_0201367c();                            /* extern */
M2C_UNK func_0206fcf8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02085acc(s32);                         /* extern */
M2C_UNK func_02085adc(s32, M2C_UNK);                /* extern */
M2C_UNK func_0208e710(M2C_UNK);                     /* extern */
M2C_UNK func_0208ec54();                            /* extern */
M2C_UNK func_020b842c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020c3c0c(void *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_020ff204(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern M2C_UNK func_0208d8d4;
extern M2C_UNK func_0208efe0;

void func_0208f684(void) {
    s32 temp_r4;

    func_020c3c0c(data_02137894, 0, 0, 0x81C);
    temp_r4 = ((Obj *) data_02137894)->unk_30;
    *(u16 *) 0x04000304 &= ~0x8000;
    func_0200f7f0(8);
    func_020ff204(1, 0, 0);
    func_0200f768(0xC);
    func_0208e710(1);
    func_020038b8(&data_0211ffa8);
    ((Obj *) data_02137894)->unk_14 = func_02005f54(0, 0x19, 0x48, 0);
    func_02085adc(temp_r4, 0);
    func_02085acc(temp_r4);
    func_02003ba0();
    func_0208ec54();
    func_0201367c();
    func_020b842c(4, 2);
    func_020b842c(6, 0xBF);
    ((Obj *) data_02137894)->unk_28  = &func_0208efe0;
    ((Obj *) data_02137894)->unk_08  = 0;
    ((Obj *) data_02137894)->unk_09  = 0;
    ((Obj *) data_02137894)->unk_00  = 0;
    ((Obj *) data_02137894)->unk_03  = 0;
    ((Obj *) data_02137894)->unk_04  = (u8) (((Obj *) data_02137894)->unk_04 + 1);
    ((Obj *) data_02137894)->unk_05  = 0;
    ((Obj *) data_02137894)->unk_06  = 0;
    ((Obj *) data_02137894)->unk_0a  = 0xA;
    ((Unk1 *) data_02137898)->unk_24 = &func_0208d8d4;
    ((Unk1 *) data_02137898)->unk_04 = 0;
    ((Unk1 *) data_02137898)->unk_28 = 0;
    func_0206fcf8(4, 2, 0, 0x80);
}
