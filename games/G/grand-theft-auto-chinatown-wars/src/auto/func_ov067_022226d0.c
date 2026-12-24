/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_ov067_02222700();
void func_ov067_022229ac();
void func_020af480();
extern M2C_UNK data_ov067_02226938;

void func_ov067_022226d0(s32 arg0) {
    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0x6C5) = 1;
    func_ov067_02222700(arg0);
    func_ov067_022229ac(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226938));
}
