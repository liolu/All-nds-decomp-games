#include "m2c.h"

void func_020275d0();
s32 func_020864e4();
void func_020c0cc4();
void func_020c0d20();
void func_020c0e60();
extern M2C_UNK data_020fe9bc;

void func_ov027_02200f5c(void *arg0) {
    M2C_UNK saved_reg_r6;
    s32 temp_r5;
    s32 var_r6;

    var_r6 = saved_reg_r6;
    switch (M2C_FIELD(arg0, s16 *, 0xCA2)) {                              /* switch 1; irregular */
        case 1:                                         /* switch 1 */
            switch (M2C_FIELD(arg0, s16 *, 0xCA0)) {                          /* switch 2; irregular */
                case 1:                                     /* switch 2 */
                    func_020275d0((s32) (arg0 + 0xC), 6, 7, (s32) (arg0 + 0xAA0), 0x200);
                    break;
                case 4:                                     /* switch 2 */
                    func_020275d0((s32) (arg0 + 0xC), 6, 7, (s32) (arg0 + 0x6A0), 0x200);
                    break;
                case 3:                                     /* switch 2 */
                    func_020275d0((s32) (arg0 + 0xC), 6, 7, (s32) (arg0 + 0x8A0), 0x200);
                    break;
            }
            M2C_FIELD(arg0, s16 *, 0xCA2) = (s16) (M2C_FIELD(arg0, s16 *, 0xCA2) + 1);
            return;
        case 3:                                         /* switch 1 */
            temp_r5 = func_020864e4((s32) &data_020fe9bc, 6, 7);
            switch (M2C_FIELD(arg0, s16 *, 0xCA0)) {                        /* switch 3; irregular */
                case 4:                                     /* switch 3 */
                    var_r6 = M2C_FIELD(arg0, s32 *, 0x694);
                    break;
                case 1:                                     /* switch 3 */
                    var_r6 = M2C_FIELD(arg0, s32 *, 0x69C);
                    break;
                case 3:                                     /* switch 3 */
                    var_r6 = M2C_FIELD(arg0, s32 *, 0x698);
                    break;
            }
            func_020c0cc4();
            func_020c0d20(var_r6, M2C_FIELD(temp_r5, s32 *, 4), 0xB300);
            func_020c0e60();
            M2C_FIELD(arg0, s16 *, 0xCA2) = (s16) (M2C_FIELD(arg0, s16 *, 0xCA2) + 1);
            return;
    }
}
