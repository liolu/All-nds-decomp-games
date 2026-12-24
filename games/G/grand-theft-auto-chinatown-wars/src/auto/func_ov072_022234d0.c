/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020aaf0c();
void func_020af480();
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov072_02224908;

void func_ov072_022234d0(s32 arg0) {
    func_020aaf0c((s32) &data_021ebfe3, 0x33A, 0x4E2, 0x4CD, /* extra? */ 0, /* extra? */ 1, /* extra? */ 1, /* extra? */ 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov072_02224908));
}
