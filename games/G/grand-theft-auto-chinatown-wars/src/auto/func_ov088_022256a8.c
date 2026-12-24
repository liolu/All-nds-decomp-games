/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_ov088_02225748();
void func_020af480();
extern M2C_UNK data_ov088_0222aaa0;

void func_ov088_022256a8(s32 arg0) {
    func_020af454(arg0);
    func_ov088_02225748(arg0);
    M2C_FIELD(arg0, s32 *, 0xAB8) = (s32) (M2C_FIELD(arg0, s32 *, 0xAB8) + 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov088_0222aaa0));
}
