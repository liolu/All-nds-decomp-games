/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov014_02224a84();
s32 func_020b43d0();
void func_020af480();
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov014_022279b8;
extern M2C_UNK data_ov014_0222802c;

void func_ov014_02224a18(void *arg0) {
    if (func_ov014_02224a84((s32) &data_ov014_0222802c, M2C_FIELD(arg0, s32 *, 0x4C)) == 0) {
        func_020b43d0((s32) &data_021ebfe8, 0x1BB, 0x7F, 3, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x3F);
        return;
    }
    func_020b43d0((s32) &data_021ebfe8, 0x2B1, 0x7F, 3, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x3F);
    M2C_FIELD(arg0, s8 *, 0x148) = 0;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov014_022279b8));
}
