/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 unk_00;
    u8 unk_01[0x3];
    u8 unk_04;
    s8 unk_05;
    u8 unk_06[0x3];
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
M2C_UNK func_0200f6e0(M2C_UNK);                     /* extern */
M2C_UNK func_02085acc(s32);                         /* extern */
M2C_UNK func_02085adc(s32, M2C_UNK);                /* extern */
M2C_UNK func_0208e710(M2C_UNK);                     /* extern */
M2C_UNK func_020c3c0c(void *, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK func_0208d6d4;

void func_0208d7fc(void) {
    s32 temp_r4;

    func_020c3c0c(data_02137898, 0, 0, 0x814);
    temp_r4 = ((Obj *) data_02137898)->unk_30;
    func_0200f6e0(2);
    func_0208e710(0);
    func_020038b8(&data_0211fc1c);
    ((Obj *) data_02137898)->unk_14 = func_02005f54(0x81, 0x19, 0x48, 0);
    func_02085adc(temp_r4, 2);
    func_02085acc(temp_r4);
    func_02003ba0();
    ((Obj *) data_02137898)->unk_28 = &func_0208d6d4;
    ((Obj *) data_02137898)->unk_00 = 0;
    ((Obj *) data_02137898)->unk_04 = (u8) (((Obj *) data_02137898)->unk_04 + 1);
    ((Obj *) data_02137898)->unk_05 = 0;
    ((Obj *) data_02137898)->unk_0a = 0xA;
    ((Obj *) data_02137898)->unk_09 = 0;
}
