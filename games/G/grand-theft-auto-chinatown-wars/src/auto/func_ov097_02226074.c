/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov097_0222628c();
s32 func_ov097_02225e58();
void func_020af480();
s32 func_02016cd0();
void func_02016c80();
extern M2C_UNK data_ov097_02230790;
extern M2C_UNK data_ov097_02230210;
void func_ov097_02226074(s32 arg0) {
    s8 *new_var;
    s32 temp_r1;
    if ((func_ov097_0222628c(arg0) != 0) && (!((*((s32 *) (((s8 *) arg0) + 0x98))) & 8))) {
        new_var            = ((s8 *) arg0) + 0x98;
        *((s32 *) new_var) = (s32) (8 | (*((s32 *) new_var)));
        if (func_ov097_02225e58(arg0) == 0) {
            if ((0x20 & (*((s32 *) (((s8 *) arg0) + 0x98)))) || (0x10 & (*((s32 *) (((s8 *) arg0) + 0x98))))) {
                func_020af480(arg0, *((PAIR8 *) (&data_ov097_02230210)));
            } else if (!(1 & (*((s32 *) (((s8 *) arg0) + 0x98))))) {
                func_020af480(arg0, *((PAIR8 *) (&data_ov097_02230790)));
            }
        }
        if (func_02016cd0(arg0 + 0x28) != 0) {
            func_02016c80(arg0 + 0x28);
        }
    }
}
