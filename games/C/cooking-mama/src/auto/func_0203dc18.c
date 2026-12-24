/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[40];
} Copy160;

void func_020379c8();
void func_0202e0b8();
void func_020383bc();
void func_0202e38c();
extern M2C_UNK data_02082668;
extern s16 data_0210d514;
extern M2C_UNK data_0210d650;
extern M2C_UNK data_0210d6b8;
extern M2C_UNK data_0210d720;
extern M2C_UNK data_0210d788;

void func_0203dc18(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];

    *(Copy160 *) sp0 = *(Copy160 *) &data_02082668;
    if (data_0210d514 == 0) {
        func_020379c8(sp28, 0x18, 0xB);
    } else {
        func_020379c8(sp28, 0x18, 0xA);
    }
    func_0202e0b8(sp0, &data_0210d650);
    func_0202e0b8(sp28, &data_0210d6b8);
    func_0202e0b8(sp50, &data_0210d720);
    func_0202e0b8(sp78, &data_0210d788);
    func_020383bc(0);
    func_0202e38c(3);
}
