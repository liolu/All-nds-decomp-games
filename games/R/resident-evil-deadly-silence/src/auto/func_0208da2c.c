/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5];
    s8 unk_05;
} Unk1;

typedef struct {
    s8 unk_00;
    u8 unk_01[0x3];
    u8 unk_04;
    u8 unk_05[0x5];
    s16 unk_0a;
    u8 unk_0c[0x24];
    s32 unk_30;
} Obj;

M2C_UNK func_020038b8(M2C_UNK *);                   /* extern */
M2C_UNK func_02003ba0();                            /* extern */
M2C_UNK func_0200f768(M2C_UNK);                     /* extern */
M2C_UNK func_0206fcf8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02085acc(s32);                         /* extern */
M2C_UNK func_02085adc(s32, M2C_UNK);                /* extern */
M2C_UNK func_0208db30();                            /* extern */
M2C_UNK func_0208e710(M2C_UNK);                     /* extern */
M2C_UNK func_020c3c0c(void *, M2C_UNK *, M2C_UNK, s32); /* extern */
M2C_UNK func_020ff204(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern M2C_UNK func_0208d908;

void func_0208da2c(void) {
    s32 temp_r4;

    func_020c3c0c(data_0213789c, &func_0208d908, 0, 0x814);
    temp_r4 = ((Obj *) data_0213789c)->unk_30;
    func_02085adc(temp_r4, 1);
    func_020ff204(1, 0, 0);
    func_0200f768(0xC);
    func_0208e710(1);
    func_020038b8(&data_0211fc00);
    func_02085acc(temp_r4);
    func_02003ba0();
    func_0208db30();
    ((Obj *) data_0213789c)->unk_04  = (u8) (((Obj *) data_0213789c)->unk_04 + 1);
    ((Unk1 *) data_02137898)->unk_05 = 0;
    ((Obj *) data_0213789c)->unk_00  = 0;
    ((Obj *) data_0213789c)->unk_0a  = 0xA;
    func_0206fcf8(3, 2, 0, 0x80);
}
