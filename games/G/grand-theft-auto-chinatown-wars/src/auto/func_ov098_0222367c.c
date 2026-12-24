/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b8494(); /* extern */
M2C_UNK func_020b8618();                 /* extern */
extern M2C_UNK data_ov098_0222e728;

void func_ov098_0222367c(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r1;

    func_020af454();
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_r1 < (s32) (M2C_FIELD(arg0, s32 *, 0x60) - 1)) {
        M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (temp_r1 + 1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e728));
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x64) != 0) {
        func_02002008(&sp0, 1);
        func_020b8494(arg0 + 0x1C, 1, 0x21, &sp0);
        return;
    }
    func_020b8618(arg0 + 0x1C, 1);
}
