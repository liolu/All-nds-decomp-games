/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();  /* extern */
s32 func_02016c9c();                /* extern */
s32 func_020a29f4();                /* extern */
M2C_UNK func_020a6c10();                   /* extern */
s32 func_020a6c54();            /* extern */
M2C_UNK func_020a6cf8();            /* extern */
M2C_UNK func_020a6d30(); /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b40d4();              /* extern */
s32 func_020b40f4();                       /* extern */
M2C_UNK func_020b410c();              /* extern */
M2C_UNK func_020b61e8();       /* extern */
extern M2C_UNK data_02161e78;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_0221b8c8;
extern M2C_UNK data_ov000_0221b8d4;
extern M2C_UNK data_ov000_0221b8f0;
extern M2C_UNK data_ov000_0221b8f8;

void func_020c0144(s32 arg0, s32 arg1) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;

    if (func_020a74d8(&data_ov000_0221b8f0) != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        if (func_020a6c54(sp0, &data_ov000_0221b8f0) == 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        func_020a6c10(sp0);
        if (var_r4 != 0) {
            if (arg1 != 0) {
                (*(s32 *) sp10)           = 0;
                M2C_FIELD(sp10, s32 *, 4) = 0;
                M2C_FIELD(sp10, s32 *, 8) = 0;
                if (func_020a29f4(&data_ov000_0221b8f8, sp10) != 0) {
                    func_020b410c(&data_ov000_0221b8f0, 1);
                    func_020a6cf8(sp1C, &data_ov000_0221b8f0);
                    M2C_FIELD(&data_ov000_0221b8c8, s32 *, 0x30) = (*(s32 *) sp1C);
                    M2C_FIELD(&data_ov000_0221b8c8, s32 *, 0x34) = M2C_FIELD(sp1C, s32 *, 4);
                    M2C_FIELD(&data_ov000_0221b8c8, s32 *, 0x38) = M2C_FIELD(sp1C, s32 *, 8);
                    M2C_FIELD(&data_ov000_0221b8c8, s32 *, 0x3C) = func_020b40f4(&data_ov000_0221b8f0);
                    func_01fff558(sp8, &data_ov000_0221b8d4, *(PAIR8 *) (&data_02161e78));
                    func_020b61e8(&data_021ebfe2, 0xA, sp8);
                    func_01ff80e0((*(s32 *) sp8), sp8);
                }
            } else {
                (*(s32 *) sp28)           = 0;
                M2C_FIELD(sp28, s32 *, 4) = 0;
                M2C_FIELD(sp28, s32 *, 8) = 0;
                if (func_02016c9c(&data_ov000_0221b8f8, sp28) != 0) {
                    func_020a6d30(&data_ov000_0221b8f0, &data_ov000_0221b8f8, 0, 0);
                    func_020b40d4(&data_ov000_0221b8f0, M2C_FIELD(&data_ov000_0221b8c8, s32 *, 0x3C));
                    func_020b410c(&data_ov000_0221b8f0, 0);
                    M2C_FIELD(&data_ov000_0221b8c8, s32 *, 0x30) = 0;
                    M2C_FIELD(&data_ov000_0221b8c8, s32 *, 0x34) = 0;
                    M2C_FIELD(&data_ov000_0221b8c8, s32 *, 0x38) = 0;
                }
            }
        }
    }
}
