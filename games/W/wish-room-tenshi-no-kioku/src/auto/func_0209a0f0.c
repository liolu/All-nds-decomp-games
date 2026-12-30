#include "m2c.h"

typedef struct {
    s32 dirty;
    s32 unk_04;
    s32 unk_08;
} State;

void func_0209a0c8();
extern u8 data_020fadd4[];
extern State data_021f50b0;
extern u32 data_021f50e0[2][128];
extern s32 data_021f54e0[2][128];

void func_0209a0f0(void) {
    s32 i;
    s32 j;

    data_021f50b0.unk_04 = 0;
    data_021f50b0.unk_08 = 0;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 128; j++) {
            if (data_021f54e0[i][j] != 0 && data_021f50e0[i][j] > 1) {
                func_0209a0c8(data_020fadd4);
            }
            data_021f50e0[i][j] = 0;
        }
    }
}
