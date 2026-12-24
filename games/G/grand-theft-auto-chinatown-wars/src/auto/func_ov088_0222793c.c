/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov088_0222798c();
void func_ov088_02227c7c();
void func_ov088_02227edc();
void func_ov088_02227f1c();
void func_ov088_02227f5c();
void func_ov088_02227f6c();
void func_020af480();
extern M2C_UNK data_ov088_0222ad48;

void func_ov088_0222793c(s32 arg0) {
    func_ov088_0222798c(arg0, 1);
    func_ov088_02227c7c(arg0);
    func_ov088_02227edc(arg0 + 0xD8, 0xA, 0x1E);
    func_ov088_02227f1c(arg0 + 0xD8, 0x3C, 0x5A);
    func_ov088_02227f5c(arg0 + 0xD8);
    func_ov088_02227f6c(arg0 + 0xE80, arg0 + 0xD8);
    func_020af480(arg0, *(PAIR8 *) (&data_ov088_0222ad48));
}
