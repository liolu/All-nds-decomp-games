/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov088_02224b18();
void func_020af480();
extern M2C_UNK data_ov088_0222ae70;

void func_ov088_02224acc(s32 arg0) {
    func_ov088_02224b18(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov088_0222ae70));
}
