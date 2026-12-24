/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020aa438();
void func_020af480();
extern M2C_UNK data_ov020_02227430;

void func_ov020_02222260(s32 arg0) {
    func_020aa438(arg0 + 0x90);
    func_020af480(arg0, *(PAIR8 *) (&data_ov020_02227430));
}
