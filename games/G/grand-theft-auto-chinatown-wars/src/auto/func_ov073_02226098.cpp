/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020abdb8(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_020af480(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_022311b8;

void func_ov073_02226098(s32 arg0) {
    func_020abdb8((s32) &data_021ec67c, 0);
    if (func_020a74d8(arg0 + 0x40) != 0) {
        func_020a72ac(arg0 + 0x40, 0);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_022311b8));
}
}
