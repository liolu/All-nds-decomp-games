/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a854c();
void func_020adcc0();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov107_0222c5d0;

void func_ov107_02228630(s32 arg0) {
    func_020a854c((s32) &data_021ec7a8, 0x4C3, 0, 0xD2, /* extra? */ 0, /* extra? */ 1);
    func_020adcc0((s32) &data_021ec67c, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222c5d0));
}
