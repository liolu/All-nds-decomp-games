/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a2e2c(...);
void func_01fff558(...);
void func_ov050_0222186c(...);
void func_02002a58(...);
extern M2C_UNK data_ov050_0222ba88;
extern M2C_UNK data_ov050_0222ba90;
extern M2C_UNK data_ov050_0222c2f8;

void func_ov050_02221818(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_020a2e2c(0, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov050_0222ba90));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov050_0222ba88));
    func_ov050_0222186c(&data_ov050_0222c2f8, sp10, sp8, 1, 1, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
}
