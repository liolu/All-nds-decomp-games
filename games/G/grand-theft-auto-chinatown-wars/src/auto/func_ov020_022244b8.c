/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov020_022243a0();
void func_020af480();
extern M2C_UNK data_ov020_02227530;

void func_ov020_022244b8(s32 arg0) {
    func_ov020_022243a0(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov020_02227530));
}
