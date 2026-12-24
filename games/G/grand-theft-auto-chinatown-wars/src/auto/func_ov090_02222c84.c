/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov090_022217e0();
void func_020ad640();
void func_020af480();
extern M2C_UNK data_ov090_02227be0;

void func_ov090_02222c84(s32 arg0) {
    func_ov090_022217e0(arg0 + 0x154);
    func_020ad640(arg0 + 0x1C, 8);
    func_020af480(arg0, *(PAIR8 *) (&data_ov090_02227be0));
}
