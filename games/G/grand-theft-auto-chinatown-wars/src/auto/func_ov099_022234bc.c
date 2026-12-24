/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020aba58();
void func_02016c80();
void func_020af480();
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov099_022283e0;

void func_ov099_022234bc(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x2C) != 0) {
        M2C_FIELD(arg0, u8 *, 0x2D) = (u8) func_020aba58((s32) &data_021ebfe3);
    } else {
        M2C_FIELD(arg0, u8 *, 0x2D) = 1U;
    }
    if (M2C_FIELD(arg0, u8 *, 0x2D) == 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x30);
        if (temp_r0 > 0) {
            M2C_FIELD(arg0, s32 *, 0x30) = (s32) (temp_r0 - 1);
        }
    }
    func_02016c80((s32) (arg0 + 0x1C));
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov099_022283e0));
}
