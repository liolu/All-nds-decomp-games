/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02054330();                             /* extern */
M2C_UNK func_020644dc();                      /* extern */
M2C_UNK func_0206b28c();                 /* extern */
M2C_UNK func_0206bcf8();       /* extern */
M2C_UNK func_0206c218();                    /* extern */
extern s32 data_020afec0;

void func_02006348(void *arg0) {
    s32 temp_r0;
    void *temp_r3;

    if (0x4000 & M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20), s32 *, 0x20)) {
        temp_r0                      = M2C_FIELD(arg0, s32 *, 0x1C) - 1;
        M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0;
        if (temp_r0 == 0) {
            M2C_FIELD(arg0, s32 *, 0x1C)                           = (s32) M2C_FIELD(arg0, s32 *, 0x20);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x24) = 0;
            if (data_020afec0 == 0) {
                data_020afec0 = func_02054330(0x38);
            }
            temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20);
            func_0206bcf8(data_020afec0, M2C_FIELD(arg0, void **, 0x18), M2C_FIELD(temp_r3, u16 *, 0x18),
                          M2C_FIELD(temp_r3, s32 *, 0x20));
            if (data_020afec0 == 0) {
                data_020afec0 = func_02054330(0x38);
            }
            func_0206b28c(data_020afec0, M2C_FIELD(arg0, void **, 0x18));
            if (data_020afec0 == 0) {
                data_020afec0 = func_02054330(0x38);
            }
            func_0206c218(data_020afec0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0));
        }
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 8) == 0) {
        func_020644dc(arg0);
    }
}
