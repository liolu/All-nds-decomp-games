/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[20];
} Copy80;

void func_0202e0b8();
void func_020383bc();
void func_0206df2c();
void func_0206ea34();
extern M2C_UNK data_020844ac;
extern s32 data_02112990;
extern M2C_UNK data_02112994;
extern M2C_UNK data_021129fc;
extern M2C_UNK data_02112a64;

void func_0206491c(void) {
    s32 sp0[10];
    s32 sp28[10];

    *(Copy80 *) sp0                                  = *(Copy80 *) &data_020844ac;
    M2C_FIELD(M2C_FIELD(sp0, s32 *, 8), s8 *, 0x16)  = (s8) (data_02112990 + 0x30);
    M2C_FIELD(M2C_FIELD(sp0, s32 *, 12), s8 *, 0x16) = (s8) (data_02112990 + 0x30);
    M2C_FIELD(M2C_FIELD(sp0, s32 *, 16), s8 *, 0x16) = (s8) (data_02112990 + 0x30);
    M2C_FIELD(M2C_FIELD(sp0, s32 *, 20), s8 *, 0x16) = (s8) (data_02112990 + 0x30);
    func_0202e0b8(sp0, &data_02112994);
    func_0202e0b8(sp28, &data_021129fc);
    func_020383bc(0);
    func_0206df2c();
    func_0206ea34(2, &data_02112a64);
}
