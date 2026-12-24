/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8444(...);
s32 func_020aa570(...);
void func_01fff558(...);
void func_020a77b0(...);
void func_02002a58(...);
void func_020ae904(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov105_0222c890;
extern M2C_UNK data_ov105_0222ca78;

void func_ov105_02226414(s8 *arg0) {
    s32 sp10[2];
    s32 sp8[2];

    M2C_FIELD(arg0, s8 *, 0x1C) = (s8) (0);
    func_020a8444(&data_021ec7a8);
    if (func_020aa570(arg0 + 0x50) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x50)))->v();
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov105_0222c890));
    func_020a77b0(&data_021ec67c, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov105_0222ca78));
    func_020ae904(&data_021ec67c, sp8, M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x24), 0x1E, 0x1E);
    func_02002a58(sp8);
}
}
