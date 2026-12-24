/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov075_02223238();
s32 func_ov075_02223268();
s32 func_020b7be4();
void func_020a8364();
void func_020af480();
void func_020af454();
void func_02016c80();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov075_022264e0;

void func_ov075_022229d8(s32 arg0) {
    if (func_ov075_02223238(arg0) != 0) {
        if (func_ov075_02223268(arg0) != 0) {
            if ((M2C_FIELD(arg0, u8 *, 0x30) == 0) && (func_020b7be4(arg0 + 0x1C) < 0xDC)) {
                func_020a8364((s32) &data_021ec7a8, 0x4D4, 0, 0xD2, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1,
                              /* extra? */ 1);
                M2C_FIELD(arg0, u8 *, 0x30) = 1U;
            }
            func_020af480(arg0, *(PAIR8 *) (&data_ov075_022264e0));
            return;
        }
        func_020af454(arg0);
        func_02016c80(arg0 + 0x34);
    }
}
