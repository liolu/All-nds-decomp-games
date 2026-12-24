/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov078_0222483c();
void func_020af480();
s32 func_ov078_022244f4();
void func_020ac2f0();
void func_020ad218();
void func_020ad208();
extern M2C_UNK data_ov078_02231840;
extern M2C_UNK data_ov078_02231848;

void func_ov078_02224494(s32 arg0) {
    s32 temp_r0;

    if (func_ov078_0222483c(arg0) != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x38);
        if (temp_r0 == 3) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov078_02231848));
            return;
        }
        if (temp_r0 == 1) {
            func_020ac2f0(arg0 + 0x1C, func_ov078_022244f4(0x1E));
            func_020ad218(arg0 + 0x1C, 0x28);
            func_020ad208(arg0 + 0x1C, 0x28);
            M2C_FIELD(arg0, s32 *, 0x38) = 2;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov078_02231840));
    }
}
