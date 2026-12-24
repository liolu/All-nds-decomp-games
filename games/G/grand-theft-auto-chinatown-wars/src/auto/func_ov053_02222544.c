/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov053_022225b4();
void func_ov053_0222265c();
void func_020af480();
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov053_02226880;

void func_ov053_02222544(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r1 == 0) {
        if (func_ov053_022225b4((s32) &data_ov000_02217fe0, 0x13, 1, 1, /* extra? */ 0xF0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
            func_ov053_0222265c((s32) arg0, 0xFA);
        }
    } else if (temp_r1 == 1) {
        if (func_ov053_022225b4((s32) &data_ov000_02217fe0, 0x14, 1, 1, /* extra? */ 0xF0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
            func_ov053_0222265c((s32) arg0, 0xFA);
        }
    } else {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov053_02226880));
    }
}
