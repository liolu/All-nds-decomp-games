/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020ad988();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov081_02228860;

void func_ov081_022237a8(s32 arg0) {
    func_020ad988((s32) &data_021ec67c, 0, 0, 1, /* extra? */ 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov081_02228860));
}
