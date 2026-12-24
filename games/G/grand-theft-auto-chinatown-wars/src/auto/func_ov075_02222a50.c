/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a2234();                  /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b7c58();              /* extern */
M2C_UNK func_020b884c();               /* extern */
s32 func_ov075_02223238();                          /* extern */
extern M2C_UNK data_ov075_022264e8;

void func_ov075_02222a50(s32 arg0) {
    M2C_UNK sp0;

    if (func_ov075_02223238() != 0) {
        func_020b7c58(&sp0, arg0 + 0x1C);
        if (func_020a2234(&sp0, 4) != 0) {
            if (func_020b7774(1, 4) < 3) {
                func_020b884c(arg0 + 0x1C, 1, func_020b7774(0xD, 0x10));
            } else {
                func_020b884c(arg0 + 0x1C, 2, func_020b7774(0xD, 0x10));
            }
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov075_022264e8));
    }
}
