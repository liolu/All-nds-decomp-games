/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc();
s32 func_020a1988();
void func_020a21a8();
void func_020af480();
extern M2C_UNK data_ov053_022268b0;

void func_ov053_02223684(s32 arg0, s32 arg1) {
    func_02016cbc(arg0 + 0x38, arg1);
    func_020a21a8(func_020a1988(0), 1, 1, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov053_022268b0));
}
