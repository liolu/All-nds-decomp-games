/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov088_02223d08();
void func_020ac32c();
void func_020af480();
extern M2C_UNK data_ov088_0222acb8;

void func_ov088_0222344c(s32 arg0) {
    func_ov088_02223d08(arg0, 1);
    func_020ac32c(arg0 + 0x1C, 0, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov088_0222acb8));
}
