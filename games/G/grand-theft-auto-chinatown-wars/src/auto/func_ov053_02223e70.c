/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8364();
void func_ov053_02223b8c();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov053_022269f8;

void func_ov053_02223e70(s32 arg0) {
    func_020a8364((s32) &data_021ec7a8, 0x4CF, 0, 0xD2, /* extra? */ 0, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
    func_ov053_02223b8c(arg0, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov053_022269f8));
}
