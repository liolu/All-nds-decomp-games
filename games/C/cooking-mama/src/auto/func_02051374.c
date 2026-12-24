/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[50];
} Copy200;

s32 func_020197fc();
void func_020379c8();
void func_0202e0b8();
void func_020383bc();
void func_0202e404();
void func_02037fd8();
void func_0202e38c();
extern M2C_UNK data_02083820;
extern M2C_UNK data_02110964;
extern M2C_UNK data_021109cc;
extern M2C_UNK data_02110a34;
extern M2C_UNK data_02110a9c;
extern M2C_UNK data_02110b04;

void func_02051374(void) {
    s16 var_r1;
    s32 sp4[10];
    s32 sp2C[10];
    s32 sp54[10];
    s32 sp7C[10];
    s32 spA4[11];

    *(Copy200 *) sp4 = *(Copy200 *) &data_02083820;
    var_r1           = M2C_FIELD((void *) func_020197fc(), s16 *, 0x14);
    if ((s32) var_r1 >= 2) {
        var_r1 = 1;
    }
    func_020379c8(sp54, 0x18, var_r1 + 0xA);
    func_0202e0b8(sp4, &data_02110964);
    func_0202e0b8(sp54, &data_02110a34);
    func_0202e0b8(sp2C, &data_021109cc);
    func_0202e0b8(sp7C, &data_02110a9c);
    func_0202e0b8(spA4, &data_02110b04);
    func_020383bc(0);
    func_0202e404(1, 1, 5, 1, M2C_FIELD(sp54, s32 *, 20));
    func_02037fd8(&data_02110b04);
    func_0202e38c(3);
}
