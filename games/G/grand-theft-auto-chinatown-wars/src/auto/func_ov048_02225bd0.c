/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov048_02225be8();
void func_020af480();
extern M2C_UNK data_ov048_02227a90;

void func_ov048_02225bd0(s32 arg0) {
    func_ov048_02225be8(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov048_02227a90));
}
