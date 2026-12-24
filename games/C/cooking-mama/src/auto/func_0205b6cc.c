/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[20];
} Copy80;

void func_0202e0b8();
void func_020383bc();
void func_0206ea34();
M2C_UNK func_0200472c();          /* extern */
extern M2C_UNK data_02083f6c;
extern M2C_UNK data_020bc5d8;
extern M2C_UNK data_020bc5e4;
extern M2C_UNK data_020bc5f0;
extern M2C_UNK data_020bc5fc;
extern void *data_02111cf0;
extern M2C_UNK data_02111cf4;
extern M2C_UNK data_02111d5c;
extern M2C_UNK data_02111dc4;

void func_0205b6cc(void) {
    s32 sp0[10];
    s32 sp28[10];

    *(Copy80 *) sp0 = *(Copy80 *) &data_02083f6c;
    func_0200472c(M2C_FIELD(sp28, s32 *, 8) + 0x15, &data_020bc5d8, M2C_FIELD(data_02111cf0, u8 *, 2));
    func_0200472c(M2C_FIELD(sp28, s32 *, 12) + 0x15, &data_020bc5e4, M2C_FIELD(data_02111cf0, u8 *, 2));
    func_0200472c(M2C_FIELD(sp28, s32 *, 16) + 0x15, &data_020bc5f0, M2C_FIELD(data_02111cf0, u8 *, 2));
    func_0200472c(M2C_FIELD(sp28, s32 *, 20) + 0x15, &data_020bc5fc, M2C_FIELD(data_02111cf0, u8 *, 2));
    func_0202e0b8(sp0, &data_02111cf4);
    func_0202e0b8(sp28, &data_02111d5c);
    func_020383bc(0);
    func_0206ea34(2, &data_02111dc4);
}
