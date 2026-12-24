/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020aa570();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_020aaa84();
void func_020aa758();
void func_020a8004();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov095_02228d48;

void func_ov095_02226ae4(void *arg0, s32 arg1) {
    s32 sp10[3];
    s32 sp4[3];

    M2C_FIELD(arg0, s8 *, 0x28) = 0;
    M2C_FIELD(arg0, s8 *, 0x29) = 0;
    if (func_020aa570(arg0 + 0x1C) == 0) {
        func_020a7edc(sp10, &data_021ec7a8, arg1, 1, 1);
        func_020aa8d0(arg0 + 0x1C, sp10);
        func_020aa800(sp10);
    }
    func_020aaa84(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0x30) = 0xB;
    func_020aa758(sp4, arg0 + 0x1C);
    func_020a8004(&data_021ec7a8, sp4, 0x1B);
    func_020aa800(sp4);
    func_020af480(arg0, *(PAIR8 *) (&data_ov095_02228d48));
}
