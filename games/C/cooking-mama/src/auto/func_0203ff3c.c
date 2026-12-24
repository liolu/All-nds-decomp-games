/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[50];
} Copy200;

s32 func_020197fc();
void func_020379c8();
void func_0202e0b8();
void func_020383bc();
void func_0202e38c();
extern M2C_UNK data_02082840;
extern M2C_UNK data_0210de50;
extern M2C_UNK data_0210deb8;
extern M2C_UNK data_0210df20;
extern M2C_UNK data_0210df88;
extern M2C_UNK data_0210dff0;

void func_0203ff3c(void) {
    s16 var_r1;
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];
    s32 spA0[10];

    *(Copy200 *) sp0 = *(Copy200 *) &data_02082840;
    var_r1           = M2C_FIELD((void *) func_020197fc(), s16 *, 0x14);
    if ((s32) var_r1 >= 2) {
        var_r1 = 1;
    }
    func_020379c8(sp50, 0x18, var_r1 + 0xA);
    func_0202e0b8(sp0, &data_0210de50);
    func_0202e0b8(sp28, &data_0210deb8);
    func_0202e0b8(sp50, &data_0210df20);
    func_0202e0b8(sp78, &data_0210df88);
    func_0202e0b8(spA0, &data_0210dff0);
    func_020383bc(0);
    func_0202e38c(3);
}
