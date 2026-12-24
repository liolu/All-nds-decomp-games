/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
s32 func_020a7508();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b7be4();                          /* extern */
s32 func_ov063_0222663c();                       /* extern */
M2C_UNK func_ov063_02226654();                   /* extern */
M2C_UNK func_ov063_022269a4();                   /* extern */
M2C_UNK func_ov063_02226a18();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222ef20;

void func_ov063_0222691c(void *arg0) {
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov063_0222663c(arg0 + 0x1C) != 0) {
        if (func_020a7508(&data_021ec67c) != 0) {
            func_ov063_022269a4(arg0 + 0x1C);
        } else {
            func_020abcc4(sp0, &data_021ec67c);
            temp_r5 = func_020a6c54(sp0, arg0 + 0x1C);
            func_02016c74(sp0);
            if (temp_r5 != 0) {
                func_ov063_02226a18(arg0 + 0x1C);
            }
        }
        func_ov063_02226654(arg0 + 0x1C);
        if ((M2C_FIELD(arg0, u8 *, 0x31) == 0) && (func_020b7be4(arg0 + 0x1C) < 0x1E)) {
            M2C_FIELD(arg0, u8 *, 0x31) = 1U;
            func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222ef20));
        }
    }
}
