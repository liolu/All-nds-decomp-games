/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov066_02223c50();
void func_020af480();
extern M2C_UNK data_ov066_022279a8;
extern M2C_UNK data_ov066_022279b0;

void func_ov066_02223a28(s32 arg0) {
    if (func_ov066_02223c50(arg0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x17C) = (s32) (M2C_FIELD(arg0, s32 *, 0x17C) + 1);
        if (M2C_FIELD(arg0, s32 *, 0x17C) == 2) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov066_022279b0));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov066_022279a8));
    }
}
