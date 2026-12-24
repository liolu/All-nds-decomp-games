/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a719c();
void func_020a3b24();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov086_0222a398;

void func_ov086_02222b80(s32 arg0) {
    func_020a719c((s32) &data_021ec67c, 0);
    func_020a3b24(0, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov086_0222a398));
}
