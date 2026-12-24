/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
void func_020b7b9c();
void func_020ada7c();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov103_0222e208;

void func_ov103_0222b128(s32 arg0) {
    if (func_020a74d8(arg0 + 0x1B4) != 0) {
        func_020b7b9c(arg0 + 0x1B4, 1);
    }
    func_020ada7c((s32) &data_021ec67c, 1, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov103_0222e208));
}
