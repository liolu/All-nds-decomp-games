/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a854c();
void func_020a1664();
void func_020a1674();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov078_022311b0;

void func_ov078_0222d008(s32 arg0) {
    func_020a854c((s32) &data_021ec7a8, 0x4C7, 0, 0xD2, /* extra? */ 0, /* extra? */ 1);
    func_020a1664(arg0 + 0x273C, 0);
    func_020a1674(arg0 + 0x273C, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov078_022311b0));
}
