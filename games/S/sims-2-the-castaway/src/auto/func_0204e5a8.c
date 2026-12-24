/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0204db54(void *);                      /* extern */
M2C_UNK func_0204e410(void *, M2C_UNK);             /* extern */
M2C_UNK func_0208d450(s32, M2C_UNK);                /* extern */
M2C_UNK func_0208d740(s32, M2C_UNK);                /* extern */
s32 func_0208dba8(M2C_UNK);                         /* extern */
s32 func_0208dbe4(s32, s32, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_0208dff8(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_0208fb38(s32, M2C_UNK);                /* extern */
M2C_UNK func_02090d20(void *, M2C_UNK);             /* extern */
M2C_UNK func_02090d3c(void *, s32, M2C_UNK *);      /* extern */
s32 func_020917e0(u8);                              /* extern */
s32 func_02091984(s32, s32, M2C_UNK);               /* extern */
M2C_UNK func_02091fbc(s32, s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_02092760(void *, M2C_UNK *);           /* extern */
M2C_UNK func_020927a8(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_02093a3c(s32, s32);                        /* extern */
s32 func_02093dd0(s32, M2C_UNK *);                  /* extern */
s32 func_0209f044(M2C_UNK *);                       /* extern */
void *func_020a1884();                              /* extern */
extern M2C_UNK data_020b9b64;
extern M2C_UNK data_020b9cbc;
extern M2C_UNK data_020b9cf0;
extern M2C_UNK data_020b9d24;
extern M2C_UNK data_020d6048;

void func_0204e5a8(void *arg0, s32 arg1) {
    M2C_UNK var_r0;
    M2C_UNK var_r0_2;
    M2C_UNK var_r1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r6;
    s32 var_r1_2;
    void *temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0x74) & 2) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    temp_r6                      = M2C_FIELD(func_020a1884(), s32 *, 0x14);
    temp_r0                      = func_02093a3c(temp_r6, func_02093dd0(temp_r6, &data_020b9cbc));
    if (temp_r0 != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x29C4) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x44) = func_0208dbe4(func_0208dba8(var_r0), temp_r0, 0, -1, 0);
        if (M2C_FIELD(arg0, u8 *, 0x29C4) == 0) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        func_0208dff8(func_0208dba8(var_r0_2), temp_r0, 0, 0x800);
        func_0208d450(M2C_FIELD(arg0, s32 *, 0x44), 0);
        func_0208d740(M2C_FIELD(arg0, s32 *, 0x44), 1);
    }
    func_0204e410(arg0, 0);
    temp_r0_2 = func_02093a3c(temp_r6, func_02093dd0(temp_r6, &data_020b9cf0));
    if (temp_r0_2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x50) = func_02091984(func_020917e0(M2C_FIELD(arg0, u8 *, 0x29C4)), temp_r0_2, 0);
        M2C_FIELD(arg0, s32 *, 0x54) = func_02091984(func_020917e0(M2C_FIELD(arg0, u8 *, 0x29C4)), temp_r0_2, 0);
        M2C_FIELD(arg0, s32 *, 0x58) = func_02091984(func_020917e0(M2C_FIELD(arg0, u8 *, 0x29C4)), temp_r0_2, 0);
        func_0208fb38(M2C_FIELD(arg0, s32 *, 0x50), 0xF);
        func_0208fb38(M2C_FIELD(arg0, s32 *, 0x54), 0xF);
        func_0208fb38(M2C_FIELD(arg0, s32 *, 0x58), 0xF);
        func_02091fbc(func_020917e0(M2C_FIELD(arg0, u8 *, 0x29C4)), temp_r0_2, 0, 0xC0, 0xF0, 7);
    }
    if (M2C_FIELD(arg0, u8 *, 0x29C4) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_02090d20(arg0 + 0x2338, var_r1);
    func_02092760(arg0 + 0x2338, &data_020b9b64);
    func_020927a8(arg0 + 0x2338, 2, 8);
    temp_r5 = func_020a1884();
    if (func_0209f044(&data_020d6048) == 7) {
        var_r1_2 = M2C_FIELD(temp_r5, s32 *, 0x1C);
    } else {
        var_r1_2 = M2C_FIELD(temp_r5, s32 *, 0x18);
    }
    func_02090d3c(arg0 + 0x2338, var_r1_2, &data_020b9d24);
    M2C_FIELD(arg0, s32 *, 0x74)                        = (s32) (M2C_FIELD(arg0, s32 *, 0x74) | 2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 4) = -0xC0000;
    func_0204db54(arg0);
}
