/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f30();
void func_ov101_02226fe8();
void func_02016c80();
void func_020b8618();
void func_020af480();
extern M2C_UNK data_ov101_0222c560;

void func_ov101_02226cd8(void *arg0) {
    s32 temp_r0;

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        temp_r0                      = M2C_FIELD(arg0, s32 *, 0x40) + 1;
        M2C_FIELD(arg0, s32 *, 0x40) = temp_r0;
        switch (temp_r0) {                          /* irregular */
            case 24:
                func_ov101_02226fe8((s32) arg0);
                func_02016c80((s32) (arg0 + 0x54));
                return;
            case 39:
                func_020b8618((s32) (arg0 + 0x1C), 0);
                func_02016c80((s32) (arg0 + 0x4C));
                return;
            default:
                func_020af480((s32) arg0, *(PAIR8 *) (&data_ov101_0222c560));
                break;
        }
    }
}
