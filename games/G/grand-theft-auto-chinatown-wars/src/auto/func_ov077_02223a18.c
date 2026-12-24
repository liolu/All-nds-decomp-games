/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a1988();
s32 func_020a1a48();
void func_020a1a68();
void func_020af480();
extern M2C_UNK data_ov077_02227010;

void func_ov077_02223a18(s32 arg0) {
    if (func_020a1a48(func_020a1988(0)) != 0) {
        func_020a1a68(func_020a1988(0), 0, 0);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov077_02227010));
}
