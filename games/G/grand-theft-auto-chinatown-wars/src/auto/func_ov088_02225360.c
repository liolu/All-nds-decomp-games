/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020aeedc();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov088_0222ae00;

void func_ov088_02225360(s32 arg0) {
    func_020af454(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x6C) == 0) {
        func_020aeedc((s32) &data_021ec67c, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (M2C_FIELD(arg0, s32 *, 0x6C) + 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov088_0222ae00));
}
