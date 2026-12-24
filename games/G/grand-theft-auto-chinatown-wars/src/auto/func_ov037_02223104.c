/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a3b24();
s32 func_020a1988();
void func_020a20dc();
void func_ov037_02224ba4();
void func_ov037_02224e70();
void func_020af480();
extern M2C_UNK data_ov037_02227528;

void func_ov037_02223104(s32 arg0) {
    func_020a3b24(0, 1);
    func_020a20dc(func_020a1988(0), 1);
    func_ov037_02224ba4(arg0);
    func_ov037_02224e70(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov037_02227528));
}
