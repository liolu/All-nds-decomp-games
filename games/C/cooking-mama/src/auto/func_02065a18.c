/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[20];
} Copy80;

void func_0202e0b8();
void func_020383bc();
void func_0206ea34();
extern M2C_UNK data_02084544;
extern s32 data_02112ad0;
extern M2C_UNK data_02112ad4;
extern M2C_UNK data_02112b3c;
extern M2C_UNK data_02112ba4;

void func_02065a18(void) {
    s32 sp0[10];
    s32 sp28[10];

    *(Copy80 *) sp0                                  = *(Copy80 *) &data_02084544;
    M2C_FIELD(M2C_FIELD(sp0, s32 *, 8), s8 *, 0x16)  = (s8) (data_02112ad0 + 0x30);
    M2C_FIELD(M2C_FIELD(sp0, s32 *, 12), s8 *, 0x16) = (s8) (data_02112ad0 + 0x30);
    M2C_FIELD(M2C_FIELD(sp0, s32 *, 16), s8 *, 0x16) = (s8) (data_02112ad0 + 0x30);
    M2C_FIELD(M2C_FIELD(sp0, s32 *, 20), s8 *, 0x16) = (s8) (data_02112ad0 + 0x30);
    func_0202e0b8(sp0, &data_02112ad4);
    func_0202e0b8(sp28, &data_02112b3c);
    func_020383bc(0);
    func_0206ea34(2, &data_02112ba4);
}
