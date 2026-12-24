/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020ac968();      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b400c();                   /* extern */
extern M2C_UNK data_ov073_022307e8;

s32 func_ov073_0222a3e0(void *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0xB4) == 0) {
        func_020b400c(sp0);
        func_020ac968(arg0 + 0x1C, sp0, 0x10D00000);
        func_020a2660(sp0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov073_022307e8));
        return 1;
    }
    return 0;
}
