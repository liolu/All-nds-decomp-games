/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_02016cd0();
void func_02016c80();
void func_020af480();
extern M2C_UNK data_ov110_022244e0;

void func_ov110_022225c8(s32 arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x24) == 0) {
        M2C_FIELD(arg0, u8 *, 0x24) = 1U;
        if (func_02016cd0(arg0 + 0x1C) != 0) {
            func_02016c80(arg0 + 0x1C);
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov110_022244e0));
    }
}
