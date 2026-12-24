/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[60];
} Copy240;

void func_020379c8();
void func_0202e0b8();
void func_020383bc();
void func_0202e38c();
extern M2C_UNK data_020829f4;
extern s32 data_0210e058;
extern M2C_UNK data_0210e134;
extern M2C_UNK data_0210e19c;
extern M2C_UNK data_0210e204;
extern M2C_UNK data_0210e26c;
extern M2C_UNK data_0210e2d4;
extern M2C_UNK data_0210e33c;

void func_02041398(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];
    s32 spA0[10];
    s32 spC8[10];

    *(Copy240 *) sp0 = *(Copy240 *) &data_020829f4;
    func_020379c8(sp28, 0x18, data_0210e058 + 0xA);
    func_0202e0b8(sp0, &data_0210e134);
    func_0202e0b8(sp28, &data_0210e19c);
    func_0202e0b8(sp50, &data_0210e204);
    func_0202e0b8(sp78, &data_0210e26c);
    func_0202e0b8(spA0, &data_0210e2d4);
    func_0202e0b8(spC8, &data_0210e33c);
    func_020383bc(0);
    func_0202e38c(3);
}
