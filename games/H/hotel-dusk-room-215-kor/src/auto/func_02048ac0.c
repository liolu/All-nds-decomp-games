#include "m2c.h"

s32 func_02082010();
void func_020507a0();
s32 func_02082270();
s32 func_02050dbc();
void func_0208ad44();
void func_02084974();
s32 func_02084140();
void func_0204dccc();
void func_0204d878();
void func_0204dfd0();
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_0210c074;

s32 func_02048ac0(void *arg0) {
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r0_3;
    s16 temp_r0_4;
    s16 temp_r1;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x204);
    var_r4  = 0;
    switch (temp_r1) {                              /* irregular */
        case 2:
            var_r4 = 2;
            break;
        case 0:
            temp_r0 = M2C_FIELD(arg0, s16 *, 0x20C);
            if ((temp_r0 != 2) && (temp_r0 != 1) && (temp_r0 != 4)) {
                func_02082010(&data_0210c074, 0, 0x31, 2, 0, 0xA, 0);
            } else {
                func_020507a0(&data_020ffcc0, 0, 0, 0xA);
            }
            M2C_FIELD(arg0, s16 *, 0x204) = (s16) (M2C_FIELD(arg0, s16 *, 0x204) + 1);
            break;
        case 1:
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x20C);
            if ((temp_r0_2 != 2) && (temp_r0_2 != 1) && (temp_r0_2 != 4)) {
                if (func_02082270(&data_0210c074, 0) == 0) {
                    goto block_19;
                }
                goto block_24;
            }
        block_19:
            temp_r0_3 = M2C_FIELD(arg0, s16 *, 0x20C);
            if ((temp_r0_3 != 2) && (temp_r0_3 != 1) && (temp_r0_3 != 4)) {

            } else if (func_02050dbc(&data_020ffcc0, 0) != 0) {
            block_24:
                func_0208ad44(&data_02101f88, 0);
                func_020507a0(&data_020ffcc0, 0, 0, 1);
                func_02084974(&data_020fe9bc, 0, 0xA, 1, 1);
                func_02084140(&data_020fe9bc, 0, 0xA);
                if (M2C_FIELD(arg0, s16 *, 0x20C) == 1) {
                    func_02084974(&data_020fe9bc, 0, 0xD, 1, 1);
                    func_02084140(&data_020fe9bc, 0, 0xD);
                    func_02084974(&data_020fe9bc, 0, 0xE, 1, 1);
                    func_02084140(&data_020fe9bc, 0, 0xE);
                    func_02084974(&data_020fe9bc, 0, 0xF, 1, 1);
                    func_02084140(&data_020fe9bc, 0, 0xF);
                }
                if ((s32) M2C_FIELD(arg0, s32 *, 0x550) > 0) {
                    func_02084974(&data_020fe9bc, 0, 0xB, 1, 1);
                    func_02084140(&data_020fe9bc, 0, 0xB);
                }
                temp_r0_4 = M2C_FIELD(arg0, s16 *, 0x20C);
                if ((temp_r0_4 != 0) && (temp_r0_4 != 3)) {

                } else {
                    func_0204dccc(&data_020ffcc0, 0, 0);
                    func_0204dccc(&data_020ffcc0, 1, 0);
                    func_0204d878(&data_020ffcc0, 0);
                    func_0204d878(&data_020ffcc0, 1);
                    func_0204dfd0(&data_020ffcc0, 0, 0);
                    func_0204dfd0(&data_020ffcc0, 1, 0);
                }
                M2C_FIELD(arg0, s16 *, 0x204) = (s16) (M2C_FIELD(arg0, s16 *, 0x204) + 1);
            }
            break;
    }
    return var_r4;
}
