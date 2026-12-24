/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[40];
} Copy160;

void func_0202e0b8();
void func_020383bc();
void func_0206ea34();
M2C_UNK func_0200472c();         /* extern */
extern M2C_UNK data_02084c54;
extern M2C_UNK data_020c2aa8;
extern M2C_UNK data_020c2ab4;
extern M2C_UNK data_020c2ac0;
extern M2C_UNK data_020c2acc;
extern M2C_UNK data_020c2ad8;
extern M2C_UNK data_020c2ae4;
extern M2C_UNK data_020c2af0;
extern s32 *data_02113de8;
extern M2C_UNK data_02113dec;
extern M2C_UNK data_02113e54;
extern M2C_UNK data_02113ebc;
extern M2C_UNK data_02113f24;
extern M2C_UNK data_02113f8c;
extern M2C_UNK data_02113ff4;

void func_02072cb0(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];

    *(Copy160 *) sp0 = *(Copy160 *) &data_02084c54;
    func_0200472c(M2C_FIELD(sp28, s32 *, 8) + 0x15, &data_020c2aa8, *data_02113de8);
    func_0200472c(M2C_FIELD(sp28, s32 *, 12) + 0x15, &data_020c2ab4, *data_02113de8);
    func_0200472c(M2C_FIELD(sp28, s32 *, 16) + 0x15, &data_020c2ac0, *data_02113de8);
    func_0200472c(M2C_FIELD(sp28, s32 *, 20) + 0x15, &data_020c2acc, *data_02113de8);
    func_0200472c(M2C_FIELD(sp50, s32 *, 4) + 0x16, &data_020c2ad8, *data_02113de8);
    func_0200472c(M2C_FIELD(sp50, s32 *, 12) + 0x16, &data_020c2ae4, *data_02113de8);
    func_0200472c(M2C_FIELD(sp50, s32 *, 20) + 0x16, &data_020c2af0, *data_02113de8);
    func_0202e0b8(sp0, &data_02113dec);
    func_0202e0b8(sp28, &data_02113e54);
    func_0202e0b8(sp50, &data_02113ebc);
    func_0202e0b8(sp78, &data_02113f24);
    func_020383bc(0);
    func_0206ea34(2, &data_02113f8c);
    func_0206ea34(1, &data_02113ff4);
}
