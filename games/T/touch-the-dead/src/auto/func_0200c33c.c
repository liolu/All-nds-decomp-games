/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02002460();                            /* extern */
M2C_UNK func_02013f54();               /* extern */
void *func_02054330();                           /* extern */
s32 func_020811f0();                                /* extern */
M2C_UNK func_02082b84();                            /* extern */
extern M2C_UNK data_020a4484;
extern void *data_020afb04;

void func_0200c33c(void *arg0) {
    void *temp_r0;

    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    if (data_020afb04 == NULL) {
        temp_r0 = func_02054330(0x20);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a4484;
            M2C_FIELD(temp_r0, s32 *, 0xC)    = 0;
            M2C_FIELD(temp_r0, s32 *, 4)      = 0;
            M2C_FIELD(temp_r0, s32 *, 8)      = 0;
            M2C_FIELD(temp_r0, s32 *, 0x1C)   = 0;
            M2C_FIELD(temp_r0, s32 *, 0x10)   = 0;
            M2C_FIELD(temp_r0, s32 *, 0x14)   = 0;
            M2C_FIELD(temp_r0, s32 *, 0x18)   = 1;
        }
        data_020afb04 = temp_r0;
    }
    M2C_FIELD(data_020afb04, s32 *, 0x18) = (s32) (1 | M2C_FIELD(data_020afb04, s32 *, 0x18));
    func_02002460();
    if (func_020811f0() == 1) {
        func_02013f54(1, 0xEC, 4);
        func_02082b84();
    }
}
