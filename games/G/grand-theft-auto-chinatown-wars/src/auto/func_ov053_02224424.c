/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov053_02224384();
void func_ov053_02224364();
void func_020af480();
extern M2C_UNK data_ov053_02226668;

void func_ov053_02224424(s32 arg0) {
    func_ov053_02224384(arg0);
    func_ov053_02224364(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226668));
}
