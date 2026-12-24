/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bd528();
void func_020a854c();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov048_02227828;

void func_ov048_02225aac(s32 arg0) {
    func_020bd528((s32) &data_021ebfe9, 0);
    func_020a854c((s32) &data_021ec7a8, 0x4C5, 0, 0xD2, /* extra? */ 0, /* extra? */ 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov048_02227828));
}
