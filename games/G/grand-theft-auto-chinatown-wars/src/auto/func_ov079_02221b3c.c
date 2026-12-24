/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov079_02221b54();
void func_020af480();
extern M2C_UNK data_ov079_02224948;

void func_ov079_02221b3c(s32 arg0) {
    func_ov079_02221b54(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov079_02224948));
}
