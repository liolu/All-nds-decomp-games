/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206ab28();                             /* extern */
void *func_02081b28();                      /* extern */
s32 func_02081b8c();                   /* extern */
s32 func_02083520();              /* extern */
M2C_UNK func_0208393c();                  /* extern */
extern M2C_UNK data_020a32c4;
extern void *data_020acd20;

void *func_020184a0(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r1;
    void *temp_r0_3;
    void *temp_r3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a32c4;
    M2C_FIELD(arg0, void **, 4)    = arg1;
    M2C_FIELD(arg0, u8 *, 8)       = 0U;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, void **, 0x18) = NULL;
    temp_r0                        = M2C_FIELD(data_020acd20, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x10)   = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x14)   = func_02081b8c(temp_r0, M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0), 4);
    temp_r0_2                      = func_0206ab28(0x38);
    var_r1                         = temp_r0_2;
    if (var_r1 != 0) {
        temp_r3 = M2C_FIELD(arg0, void **, 4);
        var_r1  = func_02083520(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(temp_r3, s32 *, 0x10),
                                M2C_FIELD(temp_r3, s32 *, 0x14));
    }
    temp_r0_3                         = func_02081b28(M2C_FIELD(arg0, s32 *, 0x10), var_r1);
    M2C_FIELD(arg0, void **, 0x18)    = temp_r0_3;
    M2C_FIELD(temp_r0_3, s32 *, 0x2C) = 0;
    func_0208393c(M2C_FIELD(arg0, void **, 0x18), M2C_FIELD(arg0, u8 *, 8));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 4) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 8);
    return arg0;
}
