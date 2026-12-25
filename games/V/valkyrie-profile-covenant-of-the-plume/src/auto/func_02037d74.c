/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_000[0x13C];
    u8 region_13C[0x20];
    s32 state_15C;
    u8 unk_160[0xC];
    s32 limit_16C;
    s32 counter_170;
    s64 s174;
    u8 unk_17C[0x18];
    s64 delta_194;
    s64 total_19C;
    u8 unk_1A4[4];
    s32 f1A8;
    s32 f1AC;
    s32 flag_1B0;
    u8 unk_1B4[0x38];
    s32 idx_1EC;
} Struct02037D74;

extern M2C_UNK data_020b3908;
extern M2C_UNK data_020b3868;
void func_02032d50(s32 arg0, void *arg1, void *arg2);

void func_02037d74(Struct02037D74 *arg0) {
    s32 entry = ((s32 *) &data_020b3908)[arg0->idx_1EC];

    if (arg0->flag_1B0 == 0) {
        arg0->state_15C = 4;
        arg0->total_19C = 4 - 5;
        return;
    }
    if (arg0->f1AC == 0 && arg0->f1A8 == 0) {
        func_02032d50(entry, arg0->region_13C, &data_020b3868);
        return;
    }
    arg0->total_19C += arg0->delta_194;
    arg0->delta_194 = 0;
    arg0->counter_170++;
    arg0->s174 = 0;
    if (arg0->counter_170 < arg0->limit_16C) {
        arg0->f1AC = 0;
        func_02032d50(entry, arg0->region_13C, &data_020b3868);
        return;
    }
    if (arg0->f1AC != 0) {
        arg0->state_15C = 2;
    } else {
        arg0->state_15C = 3;
    }
}
