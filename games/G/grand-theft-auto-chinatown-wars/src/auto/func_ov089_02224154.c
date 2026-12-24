/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
s32 func_ov089_02224224();
void func_ov089_02224214();
s32 func_ov089_0222422c();
void func_020af480();
extern M2C_UNK data_ov089_02229fc8;

void func_ov089_02224154(s32 arg0) {
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;
    u32 temp_r0;

    func_020af454(arg0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x524);
    switch (temp_r0) {
        case 0:
            var_r5 = 0;
            do {
                func_ov089_02224214(func_ov089_02224224(arg0 + 0x1E8, var_r5));
                var_r5 += 1;
            } while (var_r5 < 2);
            break;
        case 1:
            var_r5_2 = 0;
            do {
                func_ov089_02224214(func_ov089_0222422c(arg0 + 0x1C, var_r5_2));
                var_r5_2 += 1;
            } while (var_r5_2 < 5);
            break;
        case 2:
            var_r5_3 = 2;
            do {
                func_ov089_02224214(func_ov089_02224224(arg0 + 0x1E8, var_r5_3));
                var_r5_3 += 1;
            } while (var_r5_3 < 5);
            break;
        case 3:
            func_ov089_02224214(arg0 + 0x46C);
            break;
        case 4:
            func_ov089_02224214(arg0 + 0x4C8);
            break;
        case 5:
            var_r5_4 = 5;
            do {
                func_ov089_02224214(func_ov089_02224224(arg0 + 0x1E8, var_r5_4));
                var_r5_4 += 1;
            } while (var_r5_4 < 7);
            break;
    }
    M2C_FIELD(arg0, u32 *, 0x524) = (u32) (M2C_FIELD(arg0, u32 *, 0x524) + 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov089_02229fc8));
}
