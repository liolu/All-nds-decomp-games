/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b7bd4();                       /* extern */
M2C_UNK func_ov107_02227ec0();     /* extern */
extern M2C_UNK data_ov107_0222c620;

void func_ov107_022281d0(void *arg0) {
    s32 sp0[2];
    s32 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0x5B0) != 0) {
        func_ov107_02227ec0(sp0, arg0 + 0x184);
        temp_r5 = func_020b7bd4(sp0);
        func_02016c74(sp0);
        if (temp_r5 == 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222c620));
        }
    }
}
