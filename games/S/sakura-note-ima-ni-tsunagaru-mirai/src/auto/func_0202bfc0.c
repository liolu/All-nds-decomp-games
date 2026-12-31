/* compiler: 2.0/sp1p5 -O0,p */
#include "m2c.h"

void func_0202cd18();
void func_02008b58();
void func_0202cf4c();
void func_02030d38();
void func_01ffebc8();
void func_0206ef38();
s32 func_0202be00();
void func_02034a44();
void func_0202cda0();
extern s32 data_020af340;
extern s32 data_020af350;
extern s32 data_020af434;
extern s32 data_021ba59c;

void func_0202bfc0(void) {
    if ((data_020af340 & 1) == 0) {
        func_0202cd18(&data_020af350);
        func_02008b58(&data_020af350, func_0202cda0, &data_020af434);
        data_020af340 |= 1;
    }
    func_0202cf4c(&data_020af350);
    func_02034a44(&data_021ba59c);
    func_02030d38();
    func_01ffebc8();
    func_0206ef38();
    do {
    } while (func_0202be00() != 0);
}
