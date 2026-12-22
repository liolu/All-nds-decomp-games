/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff8e74();                            /* extern */
s32 func_01ff9f2c();                                /* extern */
M2C_UNK func_01ff9f3c();                     /* extern */
M2C_UNK func_020033b8();                            /* extern */
M2C_UNK func_02003434();                            /* extern */
M2C_UNK func_02003988();                            /* extern */
M2C_UNK func_02004568();                            /* extern */
M2C_UNK func_0200464c();                            /* extern */
M2C_UNK func_02007990();                            /* extern */
M2C_UNK func_0200ae60();                      /* extern */
M2C_UNK func_0200ae70();                         /* extern */
M2C_UNK func_0200ae80();                         /* extern */
M2C_UNK func_02023d48();                         /* extern */
s32 func_0207e334();                                /* extern */
M2C_UNK func_0207ff40();                            /* extern */
M2C_UNK func_ov008_0237dda4();                      /* extern */
extern void *data_027e027c;
extern s32 data_027e0280;
extern M2C_UNK data_027e0288;

void func_020d5cb8(void) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r4_3;
    void *temp_r4_4;

    func_ov008_0237dda4();
    temp_r5 = data_027e0280;
    temp_r4 = data_027e027c;
    func_0200ae80(M2C_FIELD(&data_027e0288, s32 *, 0));
    func_02023d48(*M2C_FIELD(data_027e027c, s32 **, 0x38));
    func_0200ae80(M2C_FIELD(&data_027e0288, s32 *, 4));
    func_02023d48(*M2C_FIELD(data_027e027c, s32 **, 0x38));
    func_0200ae60(temp_r4);
    func_0200ae70(temp_r5);
    func_02004568();
    temp_r5_2 = data_027e0280;
    temp_r4_2 = data_027e027c;
    func_0200ae80(M2C_FIELD(&data_027e0288, s32 *, 0));
    func_020033b8();
    func_0200ae80(M2C_FIELD(&data_027e0288, s32 *, 4));
    func_020033b8();
    func_0200ae60(temp_r4_2);
    func_0200ae70(temp_r5_2);
    if (func_01ff9f2c() != 0) {
        func_01ff9f3c(0);
        temp_r5_3 = data_027e0280;
        temp_r4_3 = data_027e027c;
        func_0200ae80(M2C_FIELD(&data_027e0288, s32 *, 0));
        func_02003434();
        func_0200ae80(M2C_FIELD(&data_027e0288, s32 *, 4));
        func_02003434();
        func_0200ae60(temp_r4_3);
        func_0200ae70(temp_r5_3);
        func_02007990();
        func_02003988();
        temp_r5_4 = data_027e0280;
        temp_r4_4 = data_027e027c;
        func_0200ae80(M2C_FIELD(&data_027e0288, s32 *, 0));
        func_01ff8e74();
        func_0200ae80(M2C_FIELD(&data_027e0288, s32 *, 4));
        func_01ff8e74();
        func_0200ae60(temp_r4_4);
        func_0200ae70(temp_r5_4);
        func_0200464c();
        return;
    }
    func_01ff9f3c(0);
    if (func_0207e334() != 1) {
        return;
    }
    func_0207ff40();
}
