/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov056_0222477c();
void func_020af480();
extern M2C_UNK data_ov056_0222bb60;

void func_ov056_02224764(s32 arg0) {
    func_ov056_0222477c(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222bb60));
}
