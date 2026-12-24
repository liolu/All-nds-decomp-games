/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov052_02222638();
void func_ov052_02223d94();
void func_020af480();
extern M2C_UNK data_ov052_02225760;

void func_ov052_02222790(s32 arg0) {
    func_ov052_02222638(arg0 + 0x2D0);
    func_ov052_02223d94(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov052_02225760));
}
