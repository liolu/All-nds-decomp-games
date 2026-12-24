/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
void func_020b40d4();
void func_020af480();
extern M2C_UNK data_ov088_0222ad80;
extern M2C_UNK data_ov088_0222ad90;

void func_ov088_022257e0(void *arg0, s32 arg1) {
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (M2C_FIELD(arg0, u8 *, 0x24) == 0)) {
        if (arg1 != 0) {
            func_020b40d4((s32) (arg0 + 0x1C), M2C_FIELD(arg0, s32 *, 0x30));
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov088_0222ad90));
            return;
        }
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov088_0222ad80));
    }
}
