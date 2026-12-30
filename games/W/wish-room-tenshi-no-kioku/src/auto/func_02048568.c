#include "m2c.h"

s32 func_02081740();
void func_020502d8();
s32 func_020819a0();
s32 func_020508f4();
void func_0208a3ac();
void func_020840a4();
s32 func_02083870();
void func_0204d850();
void func_0204d418();
void func_0204db54();
extern M2C_UNK data_020fea78;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_02102044;
extern M2C_UNK data_0210bc88;

s32 func_02048568(void *arg0) {
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r0_3;
    s16 temp_r0_4;
    s16 temp_r1;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x1c0);
    var_r4  = 0;
    switch (temp_r1) {                              /* irregular */
        case 2:
            var_r4 = 2;
            break;
        case 0:
            temp_r0 = M2C_FIELD(arg0, s16 *, 0x1c8);
            if ((temp_r0 != 2) && (temp_r0 != 1) && (temp_r0 != 4)) {
                func_02081740(&data_0210bc88, 0, 0x31, 2, 0, 0xA, 0);
            } else {
                func_020502d8(&data_020ffd7c, 0, 0, 0xA);
            }
            M2C_FIELD(arg0, s16 *, 0x1c0) = (s16) (M2C_FIELD(arg0, s16 *, 0x1c0) + 1);
            break;
        case 1:
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x1c8);
            if ((temp_r0_2 != 2) && (temp_r0_2 != 1) && (temp_r0_2 != 4)) {
                if (func_020819a0(&data_0210bc88, 0) == 0) {
                    goto block_19;
                }
                goto block_24;
            }
        block_19:
            temp_r0_3 = M2C_FIELD(arg0, s16 *, 0x1c8);
            if ((temp_r0_3 != 2) && (temp_r0_3 != 1) && (temp_r0_3 != 4)) {

            } else if (func_020508f4(&data_020ffd7c, 0) != 0) {
            block_24:
                func_0208a3ac(&data_02102044, 0);
                func_020502d8(&data_020ffd7c, 0, 0, 1);
                func_020840a4(&data_020fea78, 0, 0xA, 1, 1);
                func_02083870(&data_020fea78, 0, 0xA);
                if (M2C_FIELD(arg0, s16 *, 0x1c8) == 1) {
                    func_020840a4(&data_020fea78, 0, 0xD, 1, 1);
                    func_02083870(&data_020fea78, 0, 0xD);
                    func_020840a4(&data_020fea78, 0, 0xE, 1, 1);
                    func_02083870(&data_020fea78, 0, 0xE);
                    func_020840a4(&data_020fea78, 0, 0xF, 1, 1);
                    func_02083870(&data_020fea78, 0, 0xF);
                }
                if ((s32) M2C_FIELD(arg0, s32 *, 0x50c) > 0) {
                    func_020840a4(&data_020fea78, 0, 0xB, 1, 1);
                    func_02083870(&data_020fea78, 0, 0xB);
                }
                temp_r0_4 = M2C_FIELD(arg0, s16 *, 0x1c8);
                if ((temp_r0_4 != 0) && (temp_r0_4 != 3)) {

                } else {
                    func_0204d850(&data_020ffd7c, 0, 0);
                    func_0204d850(&data_020ffd7c, 1, 0);
                    func_0204d418(&data_020ffd7c, 0);
                    func_0204d418(&data_020ffd7c, 1);
                    func_0204db54(&data_020ffd7c, 0, 0);
                    func_0204db54(&data_020ffd7c, 1, 0);
                }
                M2C_FIELD(arg0, s16 *, 0x1c0) = (s16) (M2C_FIELD(arg0, s16 *, 0x1c0) + 1);
            }
            break;
    }
    return var_r4;
}
