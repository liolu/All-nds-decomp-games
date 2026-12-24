/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af7f4(...);
void func_01fff558(...);
void func_ov046_02223778(...);
void func_02002a58(...);
extern M2C_UNK data_ov046_02225c68;
extern M2C_UNK data_ov046_02225c70;
extern M2C_UNK data_ov046_02226298;

void func_ov046_022238e4(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];

    M2C_FIELD(arg0, s8 *, 0x68) = (s8) (1);
    func_020af7f4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x46);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov046_02225c70));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov046_02225c68));
    func_ov046_02223778(&data_ov046_02226298, sp10, sp8, 1, 1, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
