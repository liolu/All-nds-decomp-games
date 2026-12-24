/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_01fff558();
void func_ov089_02221148();
void func_02002a58();
extern M2C_UNK data_ov089_02229ac8;
extern M2C_UNK data_ov089_02229b70;
extern M2C_UNK data_ov089_0222a884;

void func_ov089_02224a4c(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];

    M2C_FIELD(arg0, s8 *, 0x38) = 1;
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov089_02229ac8));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov089_02229b70));
    func_ov089_02221148(&data_ov089_0222a884, sp10, sp8, 1, 1, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
