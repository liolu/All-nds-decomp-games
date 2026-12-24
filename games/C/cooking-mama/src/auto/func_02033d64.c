/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[60];
} Copy240;

void func_020379c8();
void func_0202e0b8();
void func_020383bc();
void func_0202e38c();
extern M2C_UNK data_02081e30;
extern void *data_0210b87c;
extern M2C_UNK data_0210b9f8;
extern M2C_UNK data_0210ba60;
extern M2C_UNK data_0210bac8;
extern M2C_UNK data_0210bb30;
extern M2C_UNK data_0210bb98;
extern M2C_UNK data_0210bc00;

void func_02033d64(void) {
    s32 sp0[10];
    s32 sp28[10];
    s32 sp50[10];
    s32 sp78[10];
    s32 spA0[10];
    s32 spC8[10];

    *(Copy240 *) sp0 = *(Copy240 *) &data_02081e30;
    func_020379c8(sp28, 0x18, (s32) M2C_FIELD(data_0210b87c, s16 *, 2));
    func_0202e0b8(sp0, &data_0210b9f8);
    func_0202e0b8(sp28, &data_0210ba60);
    func_0202e0b8(sp50, &data_0210bac8);
    func_0202e0b8(spA0, &data_0210bb98);
    func_0202e0b8(spC8, &data_0210bc00);
    func_0202e0b8(sp78, &data_0210bb30);
    func_020383bc(0);
    func_0202e38c(3);
}
