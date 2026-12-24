/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020af480();
extern M2C_UNK data_ov093_0222a278;

void func_ov093_022277b4(s32 arg0) {
    func_020af454(arg0);
    M2C_FIELD(arg0, s32 *, 0xEC4) = 2;
    func_020af480(arg0, *(PAIR8 *) (&data_ov093_0222a278));
}
