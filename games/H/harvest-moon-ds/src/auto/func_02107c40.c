/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_020f14cc(void *, void *);              /* extern */
s16 *func_020f3610(void *);                         /* extern */
void *func_020f3630(void *);                        /* extern */
M2C_UNK func_020f368c(void *, s32);                 /* extern */
M2C_UNK func_020f36c4(void *, s32);                 /* extern */
M2C_UNK func_0210fe88(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02113ca4(void *);                      /* extern */
M2C_UNK func_0211756c(void *);                      /* extern */
M2C_UNK func_021175f0(void *, void *, s32, s32);    /* extern */
M2C_UNK func_02117860(void *, s32);                 /* extern */
M2C_UNK func_02117a24(void *);                      /* extern */
M2C_UNK func_0211831c(void *);                      /* extern */
M2C_UNK func_021187dc(void *);                      /* extern */
M2C_UNK func_02118968(void *);                      /* extern */
M2C_UNK func_02118c88(void *);                      /* extern */
M2C_UNK func_02118d00(void *);                      /* extern */
M2C_UNK func_0211d514(void *, s32);                 /* extern */
M2C_UNK func_0212ecb4(void *, M2C_UNK, s8, M2C_UNK); /* extern */
M2C_UNK func_0212f8cc();                            /* extern */
M2C_UNK func_0212f92c(M2C_UNK);                     /* extern */
extern s8 data_022c3f0c;

void func_02107c40(void *arg0) {
    s32 var_r1;
    int var_r1_2;
    s8 temp_r0_2;
    u32 var_r2;
    void *temp_r0;

    func_0210fe88(arg0, 2, 0, 0);
    if (M2C_FIELD(arg0, u8 *, 0xA) != 0) {
        var_r1 = (s32) M2C_FIELD(arg0, s32 *, 0x10) >> 8;
    } else {
        var_r1 = (u32) *func_020f3610(arg0);
    }
    func_020f368c(arg0, var_r1);
    if (M2C_FIELD(arg0, u8 *, 0xA) != 0) {
        var_r1_2 = (s32) M2C_FIELD(arg0, s32 *, 0x14) >> 8;
    } else {
        var_r1_2 = (s32) M2C_FIELD(func_020f3610(arg0), s16 *, 2);
    }
    func_020f36c4(arg0, var_r1_2);
    M2C_FIELD(arg0, s8 *, 0x1C) = 2;
    M2C_FIELD(arg0, s8 *, 0x1D) = 2;
    func_0212ecb4(arg0 + 0x20, 0, M2C_FIELD(func_020f3630(arg0), s8 *, 5), 1);
    M2C_FIELD(arg0, s32 *, 0x318) = -1;
    var_r2                        = 0;
    M2C_FIELD(arg0, s8 *, 0x645)  = 0;
    M2C_FIELD(arg0, s8 *, 0x646)  = 0;
    M2C_FIELD(arg0, s8 *, 0x647)  = 0x22;
    M2C_FIELD(arg0, s32 *, 0x650) = 0x4C;
    M2C_FIELD(arg0, s8 *, 0x655)  = 0;
    M2C_FIELD(arg0, s8 *, 0x656)  = 0;
    M2C_FIELD(arg0, s8 *, 0x657)  = 0;
    M2C_FIELD(arg0, s16 *, 0x658) = 0;
    M2C_FIELD(arg0, s8 *, 0x65A)  = 0;
    M2C_FIELD(arg0, s16 *, 0x6A2) = 0;
    do {
        temp_r0                         = arg0 + var_r2;
        M2C_FIELD(temp_r0, s8 *, 0x31D) = 0;
        var_r2++;
    } while (var_r2 < 0x20U);
    M2C_FIELD(arg0, int *, 0x694) = 0;
    M2C_FIELD(arg0, s32 *, 0x698) = 0;
    M2C_FIELD(arg0, s32 *, 0x69C) = 0;
    M2C_FIELD(arg0, s8 *, 0x31C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x6A8) = -1;
    M2C_FIELD(arg0, s16 *, 0x67C) = 3;
    func_02117a24(arg0 + 0x108);
    func_020f14cc(0x248 + arg0, M2C_FIELD(arg0, void **, 0x204));
    M2C_FIELD(arg0, s8 *, 0x638) = 0;
    M2C_FIELD(arg0, s8 *, 0x639) = 0;
    M2C_FIELD(arg0, s8 *, 0x63A) = -1;
    M2C_FIELD(arg0, s8 *, 0x63B) = 0;
    M2C_FIELD(arg0, s8 *, 0x63C) = -1;
    M2C_FIELD(arg0, s8 *, 0x63E) = 0;
    func_0211756c(0x98 + arg0);
    func_02117860(arg0 + 0xF0, M2C_FIELD(arg0, s32 *, 0x1E0));
    M2C_FIELD(arg0, s8 *, 0x641) = 0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1DC), s16 *, 0x10) != -1) {
        M2C_FIELD(arg0, s8 *, 0x645) = 1;
        func_021175f0(arg0 + 0x98, M2C_FIELD(arg0, void **, 0x1DC) + 0x10, M2C_FIELD(arg0, s32 *, 0x10),
                      M2C_FIELD(arg0, s32 *, 0x14) - 0x1400);
    }
    M2C_FIELD(func_020f3630(arg0), s8 *, 4) = (s8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x204), s32 *, 4);
    data_022c3f0c                           = 0;
    func_02113ca4(arg0);
    func_0211d514(arg0, M2C_FIELD(arg0, u32 *, 0x3C));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1DC), s8 *, 0x1C) = -1;
    func_0212f8cc();
    temp_r0_2 = M2C_FIELD(func_020f3630(arg0), s8 *, 4);
    switch ((s32) temp_r0_2) {                      /* irregular */
        case 0x38:
        case 0x30:
            func_0212f92c(0x28);
            func_0212f92c(0x46);
            break;
        case 0x6:
        case 0x9:
            func_0212f92c(0x1B);
            func_0212f92c(0x15);
            func_0212f92c(0x16);
            break;
    }
    func_02118d00(arg0);
    M2C_FIELD(arg0, s16 *, 0x67E) = 0;
    func_0211831c(arg0 + 0x340);
    func_021187dc(arg0 + 0x370);
    M2C_FIELD(arg0, s8 *, 0x63F) = 0;
    M2C_FIELD(arg0, s8 *, 0x635) = 0;
    func_02118968(arg0);
    func_02118c88(arg0);
    M2C_FIELD(arg0, u8 *, 0x644)  = (s8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1DC), u8 *, 1);
    M2C_FIELD(arg0, u8 *, 0x640)  = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1DC), u8 *, 3);
    M2C_FIELD(arg0, s32 *, 0x6B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D8) = 0;
}
