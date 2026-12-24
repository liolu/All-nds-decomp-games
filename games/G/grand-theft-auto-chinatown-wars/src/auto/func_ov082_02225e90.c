/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov082_02223674();
void func_020af480();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov082_02227fb0;
extern M2C_UNK data_ov082_02228310;

void func_ov082_02225e90(void *arg0) {
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x2A8) = (s32) (M2C_FIELD(arg0, s32 *, 0x2A8) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2A8) >= 4) {
        *(s8 *) func_ov082_02223674(arg0 + 0x168, 0) = 1;
        M2C_FIELD(arg0, s32 *, 0xC4)                 = (s32) (M2C_FIELD(arg0, s32 *, 0xC4) + 1);
        if ((s32) M2C_FIELD(arg0, s32 *, 0xC4) >= 4) {
            M2C_FIELD(arg0, s8 *, 0xC8) = 1;
            func_020af480(arg0, *(PAIR8 *) (&data_ov082_02228310));
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov082_02227fb0));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
    }
}
