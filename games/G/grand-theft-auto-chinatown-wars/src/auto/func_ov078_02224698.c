/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov078_0222483c();
void func_ov078_02224608();
void func_020af480();
extern M2C_UNK data_ov078_02231818;
extern M2C_UNK data_ov078_02231820;

void func_ov078_02224698(s32 arg0) {
    s32 temp_r0;

    if (func_ov078_0222483c(arg0) != 0) {
        func_ov078_02224608(arg0, 1);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x38);
        if (temp_r0 == 2) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov078_02231820));
            return;
        } else if (temp_r0 == 3) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov078_02231818));
        }
    }
}
