/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov074_02226bec();
void func_020af480();
void func_ov074_02226b68();
extern M2C_UNK data_ov074_0222ee70;

void func_ov074_02226bb8(s32 arg0) {
    if (func_ov074_02226bec(arg0) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov074_0222ee70));
        return;
    }
    func_ov074_02226b68(arg0);
}
