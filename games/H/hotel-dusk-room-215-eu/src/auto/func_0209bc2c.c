#include "m2c.h"

typedef struct {
    s32 dirty;
    s32 unk_04;
    s32 unk_08;
} State;

void func_0209bc04();
extern u8 data_020fd1bc[];
extern State data_021f855c;
extern u32 data_021f858c[2][128];
extern s32 data_021f898c[2][128];

void func_0209bc2c(void) {
    s32 i;
    s32 j;

    data_021f855c.unk_04 = 0;
    data_021f855c.unk_08 = 0;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 128; j++) {
            if (data_021f898c[i][j] != 0 && data_021f858c[i][j] > 1) {
                func_0209bc04(data_020fd1bc);
            }
            data_021f858c[i][j] = 0;
        }
    }
}
