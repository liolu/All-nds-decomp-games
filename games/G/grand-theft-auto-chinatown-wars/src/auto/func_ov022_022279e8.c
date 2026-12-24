/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f4c();
void func_ov022_022270e0();
s32 func_ov022_0222786c();
void func_020af480();
extern M2C_UNK data_ov022_0222a480;

void func_ov022_022279e8(void *arg0) {
    if ((func_020a74d8(arg0 + 0x70) != 0) && (func_020a6f4c(arg0 + 0x70) == 0)) {
        if (M2C_FIELD(arg0, s32 *, 0xBC) == 3) {
            func_ov022_022270e0((s32) arg0, 3);
            return;
        }
        if (func_ov022_0222786c((s32) arg0) == 0) {
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov022_0222a480));
        }
    }
}
