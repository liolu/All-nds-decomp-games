/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[40];
} Copy160;

void func_0202e0b8();
void func_020383bc();
void func_0206ea34();
M2C_UNK func_0200472c();         /* extern */
extern M2C_UNK data_02084b84;
extern M2C_UNK data_020bfeb8;
extern M2C_UNK data_020bfec4;
extern M2C_UNK data_020bfed0;
extern M2C_UNK data_020bfedc;
extern M2C_UNK data_020bfee8;
extern M2C_UNK data_020bfef4;
extern M2C_UNK data_020bff00;
extern void *data_02113b5c;
extern M2C_UNK data_02113b6c;
extern M2C_UNK data_02113bd4;
extern M2C_UNK data_02113c3c;
extern M2C_UNK data_02113ca4;
extern M2C_UNK data_02113d0c;
extern M2C_UNK data_02113d74;

void func_0207150c(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];

    *(Copy160 *) sp0 = *(Copy160 *) &data_02084b84;
    if (M2C_FIELD(data_02113b5c, u16 *, 0) == 1) {
        M2C_FIELD(M2C_FIELD(sp0, s32 *, 8), s8 *, 0x16)  = 0x34;
        M2C_FIELD(M2C_FIELD(sp0, s32 *, 12), s8 *, 0x16) = 0x34;
        M2C_FIELD(M2C_FIELD(sp0, s32 *, 16), s8 *, 0x16) = 0x34;
        M2C_FIELD(M2C_FIELD(sp0, s32 *, 20), s8 *, 0x16) = 0x34;
    } else {
        M2C_FIELD(M2C_FIELD(sp0, s32 *, 8), s8 *, 0x16)  = 0x30;
        M2C_FIELD(M2C_FIELD(sp0, s32 *, 12), s8 *, 0x16) = 0x30;
        M2C_FIELD(M2C_FIELD(sp0, s32 *, 16), s8 *, 0x16) = 0x30;
        M2C_FIELD(M2C_FIELD(sp0, s32 *, 20), s8 *, 0x16) = 0x30;
    }
    func_0200472c(M2C_FIELD(sp28, s32 *, 8) + 0x15, &data_020bfeb8, M2C_FIELD(data_02113b5c, u16 *, 4));
    func_0200472c(M2C_FIELD(sp28, s32 *, 12) + 0x15, &data_020bfec4, M2C_FIELD(data_02113b5c, u16 *, 4));
    func_0200472c(M2C_FIELD(sp28, s32 *, 16) + 0x15, &data_020bfed0, M2C_FIELD(data_02113b5c, u16 *, 4));
    func_0200472c(M2C_FIELD(sp28, s32 *, 20) + 0x15, &data_020bfedc, M2C_FIELD(data_02113b5c, u16 *, 4));
    func_0200472c(M2C_FIELD(sp50, s32 *, 4) + 0x16, &data_020bfee8, M2C_FIELD(data_02113b5c, u16 *, 4));
    func_0200472c(M2C_FIELD(sp50, s32 *, 12) + 0x16, &data_020bfef4, M2C_FIELD(data_02113b5c, u16 *, 4));
    func_0200472c(M2C_FIELD(sp50, s32 *, 20) + 0x16, &data_020bff00, M2C_FIELD(data_02113b5c, u16 *, 4));
    func_0202e0b8(sp0, &data_02113b6c);
    func_0202e0b8(sp28, &data_02113bd4);
    func_0202e0b8(sp50, &data_02113c3c);
    func_0202e0b8(sp78, &data_02113d0c);
    func_020383bc(0);
    func_0206ea34(2, &data_02113ca4);
    func_0206ea34(1, &data_02113d74);
}
