/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a7514();           /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_ov088_022223cc();                          /* extern */
extern M2C_UNK data_ov088_0222aa10;

void func_ov088_0222155c(void *arg0) {
    s32 sp0[2];
    void *temp_r1;

    if (func_ov088_022223cc() != 0) {
        M2C_FIELD(arg0, s8 *, 0x53) = 0;
        if (func_020a74d8(arg0 + 0x38) != 0) {
            func_020a6b2c(sp0, arg0 + 0x38);
            func_020a7514(arg0 + 0x1C, sp0);
            func_020a6bcc(sp0);
        } else {
            temp_r1 = M2C_FIELD(arg0, void **, 0x24);
            if (temp_r1 != 0) {
                func_020abdb8(arg0 + 0x1C, M2C_FIELD(temp_r1, s32 *, 0x24));
            }
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov088_0222aa10));
    }
}
