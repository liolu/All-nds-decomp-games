/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a854c();
void func_ov089_022271c4();
void func_ov089_022274cc();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov089_02229bc8;

void func_ov089_02227180(s32 arg0) {
    func_020a854c((s32) &data_021ec7a8, 0x4C3, 0, 0xD2, /* extra? */ 0, /* extra? */ 1);
    func_ov089_022271c4(arg0);
    func_ov089_022274cc(arg0 + 0x2F8);
    func_020af480(arg0, *(PAIR8 *) (&data_ov089_02229bc8));
}
