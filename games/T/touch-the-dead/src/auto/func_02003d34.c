/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02054330();                           /* extern */
void *func_02063c40();                           /* extern */
M2C_UNK func_02064644();                            /* extern */
M2C_UNK func_02064be0();             /* extern */
extern M2C_UNK data_020a4484;
extern void *data_020afb04;

void func_02003d34(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_02063c40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20), s32 *, 0x24));
    if (temp_r0 != NULL) {
        func_02064644();
        func_02064be0(temp_r0, M2C_FIELD(temp_r0, s32 *, 4),
                      M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20), u8 *, 0x21));
        if (data_020afb04 == NULL) {
            temp_r0_2 = func_02054330(0x20);
            if (temp_r0_2 != NULL) {
                M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_020a4484;
                M2C_FIELD(temp_r0_2, s32 *, 0xC)    = 0;
                M2C_FIELD(temp_r0_2, s32 *, 4)      = 0;
                M2C_FIELD(temp_r0_2, s32 *, 8)      = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0x1C)   = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0x10)   = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0x14)   = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0x18)   = 1;
            }
            data_020afb04 = temp_r0_2;
        }
        M2C_FIELD(data_020afb04, s32 *, 0xC) =
            (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20), u8 *, 0x20);
    }
}
