/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020ada7c();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov024_022263e8;

void func_ov024_02223aec(s32 arg0) {
    func_020ada7c((s32) &data_021ec67c, 0, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov024_022263e8));
}
