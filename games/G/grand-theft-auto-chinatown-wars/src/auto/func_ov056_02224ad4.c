/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_ov056_0222b11c;
extern M2C_UNK data_ov056_0222bb18;

void func_ov056_02224ad4(s32 arg0) {
    s32 sp0[3];

    if (func_020a74d8(arg0 + 0x64) != 0) {
        func_020a3818(sp0, &data_ov056_0222b11c);
        func_020ac720(arg0 + 0x64, sp0, 0x100000);
        func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222bb18));
    }
}
