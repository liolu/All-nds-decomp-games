/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_01fff558();
void func_020adca0();
void func_02002a58();
void func_020adcb0();
void func_020ace18();
void func_ov079_0222364c();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov079_022247a0;
extern M2C_UNK data_ov079_022247b0;
extern M2C_UNK data_ov079_02224968;

void func_ov079_022236ac(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x26E) == 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov079_022247b0));
        func_020adca0(&data_021ec67c, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov079_02224968));
        func_020adcb0(&data_021ec67c, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov079_022247a0));
        func_020ace18(&data_021ec67c, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov079_0222364c(arg0);
}
