/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02203fe8();                          /* extern */
M2C_UNK func_ov001_02204398();                      /* extern */
M2C_UNK func_ov001_02204670();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02206ef0();              /* extern */
M2C_UNK func_ov001_02206f18();              /* extern */
M2C_UNK func_ov001_022100c0();                      /* extern */
M2C_UNK func_ov001_02210274();                      /* extern */
M2C_UNK func_ov001_0221065c();                      /* extern */
void *func_ov001_022109ac();                        /* extern */
M2C_UNK func_ov001_022109e4();                   /* extern */
M2C_UNK func_ov001_02210cb4();                    /* extern */
M2C_UNK func_ov001_022146e0();                   /* extern */
s32 func_ov001_02214d44();                       /* extern */
M2C_UNK func_ov001_02215200();                   /* extern */
M2C_UNK func_ov001_02215510();              /* extern */
M2C_UNK func_ov001_022157dc();             /* extern */
M2C_UNK func_ov001_02215f60();                      /* extern */
M2C_UNK func_ov001_02216558();              /* extern */
extern M2C_UNK data_ov001_0221d8b8;
extern M2C_UNK data_ov001_0221d8bc;
extern M2C_UNK func_ov001_0220a964;
extern M2C_UNK func_ov001_0220e128;
extern M2C_UNK func_ov001_0220ed30;
extern M2C_UNK func_ov001_0220f6ec;

void func_ov001_0220a2b0(void) {
    s32 var_r4;
    s32 var_r5;

    if ((func_ov001_02214d44(1) != 0) || (func_ov001_02214d44(0) != 0) || (func_ov001_02203fe8() == 0)) {
        return;
    }
    func_ov001_02216558(1, M2C_FIELD(M2C_FIELD(&data_ov001_0221d8b8, void **, 4), s32 *, 0x3C));
    var_r4 = 0;
    var_r5 = 0;
    do {
        if (M2C_FIELD((M2C_FIELD(&data_ov001_0221d8b8, void **, 4) + var_r5), s32 *, 0x10) != 0) {
            func_ov001_02215f60();
        }
        if (M2C_FIELD((M2C_FIELD(&data_ov001_0221d8b8, void **, 4) + var_r5), s32 *, 0x24) != 0) {
            func_ov001_02215f60();
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 5);
    func_ov001_02215200(M2C_FIELD(M2C_FIELD(&data_ov001_0221d8b8, void **, 4), s32 *, 0xC));
    func_ov001_02210274();
    func_ov001_02204670();
    func_ov001_02204398();
    func_ov001_022100c0();
    func_ov001_022146e0(M2C_FIELD(M2C_FIELD(&data_ov001_0221d8b8, void **, 4), s32 *, 4));
    func_ov001_022146e0(M2C_FIELD(M2C_FIELD(&data_ov001_0221d8b8, void **, 4), s32 *, 8));
    func_ov001_02215510(1, 1);
    func_ov001_02215510(0, 0x1D);
    M2C_FIELD((void *) 0x04000010, s32 *, 0) = 0;
    M2C_FIELD((void *) 0x04000010, s32 *, 8) = 0;
    if (M2C_FIELD(M2C_FIELD(&data_ov001_0221d8b8, void **, 4), u8 *, 0x54) == 0) {
        func_ov001_0221065c();
        func_ov001_02210cb4(M2C_FIELD(func_ov001_022109ac(), u8 *, 0xF4));
        func_ov001_02206ef0(2, 0);
        func_ov001_02206ee4(&func_ov001_0220ed30);
    } else if (M2C_FIELD(&data_ov001_0221d8b8, u8 *, 0) == 4) {
        func_ov001_0221065c();
        func_ov001_02206ef0(0, 1);
        func_ov001_02206ee4(&func_ov001_0220e128);
    } else {
        func_ov001_022109e4(M2C_FIELD(M2C_FIELD(&data_ov001_0221d8b8, void **, 4), s32 *, 0) +
                            (0x2A * M2C_FIELD(M2C_FIELD(&data_ov001_0221d8b8, void **, 4), u8 *, 0x52)));
        func_ov001_02206ef0(0, 0);
        if (M2C_FIELD((M2C_FIELD(M2C_FIELD(&data_ov001_0221d8b8, void **, 4), s32 *, 0) +
                       (0x2A * M2C_FIELD(M2C_FIELD(&data_ov001_0221d8b8, void **, 4), u8 *, 0x52))),
                      u8 *, 0x28) != 0) {
            func_ov001_02206ef0(0, 1);
            func_ov001_02206f18(1, 1);
            func_ov001_02206ee4(&func_ov001_0220a964);
        } else {
            func_ov001_02206ef0(0, 1);
            func_ov001_02206f18(0, 1);
            func_ov001_02206ee4(&func_ov001_0220f6ec);
        }
    }
    func_ov001_022157dc(&data_ov001_0221d8bc);
}
