/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020b43d0();
void func_020af480();
extern M2C_UNK data_02158914;
extern M2C_UNK data_021ebfe8;

void func_02016f0c(s32 arg0) {
    func_020b43d0((s32) &data_021ebfe8, 0x17E, 0x3C, 0xD, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x3F);
    func_020af480(arg0, *(PAIR8 *) (&data_02158914));
}
