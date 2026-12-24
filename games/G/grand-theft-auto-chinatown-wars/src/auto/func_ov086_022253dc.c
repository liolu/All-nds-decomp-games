/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020acdf8();           /* extern */
M2C_UNK func_020ace68();           /* extern */
M2C_UNK func_020ace78();           /* extern */
s32 func_ov086_022250b4();                          /* extern */
extern M2C_UNK data_ov086_0222a118;
extern M2C_UNK data_ov086_0222a120;
extern M2C_UNK data_ov086_0222a128;

void func_ov086_022253dc(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 var_r0;

    if ((func_ov086_022250b4() != 0) && (M2C_FIELD(arg0, u8 *, 0xA0) == 0)) {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x98);
        if (temp_r2 == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 & 0x80000) {
            if (((0x80000U >> 9) & temp_r2) || ((0x80000U >> 8) & temp_r2)) {
                func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov086_0222a128));
                func_020ace68(arg0 + 0x34, sp10);
                func_02002a58(sp10);
            }
            temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x98);
            if ((temp_r2_2 & 0x1000) || (0x2000 & temp_r2_2)) {
                func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov086_0222a120));
                func_020ace78(arg0 + 0x34, sp8);
                func_02002a58(sp8);
            }
            temp_r2_3 = M2C_FIELD(arg0, s32 *, 0x98);
            if ((temp_r2_3 & 0x4000) || (0x8000 & temp_r2_3)) {
                func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov086_0222a118));
                func_020acdf8(arg0 + 0x34, sp0);
                func_02002a58(sp0);
            }
        }
    }
}
