/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_ov056_02225d04();
void func_020af480();
extern M2C_UNK data_ov056_0222b950;

void func_ov056_02225ce4(s32 arg0) {
    func_020af454(arg0);
    func_ov056_02225d04(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b950));
}
