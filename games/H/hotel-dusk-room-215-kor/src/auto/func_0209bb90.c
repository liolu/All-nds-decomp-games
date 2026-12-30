#include "m2c.h"

typedef struct {
    s32 dirty;
    s32 unk_04;
    s32 unk_08;
} State;

void func_0209bb68();
extern u8 data_020fa63c[];
extern State data_021f54bc;
extern u32 data_021f54ec[2][128];
extern s32 data_021f58ec[2][128];

void func_0209bb90(void) {
    s32 i;
    s32 j;

    data_021f54bc.unk_04 = 0;
    data_021f54bc.unk_08 = 0;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 128; j++) {
            if (data_021f58ec[i][j] != 0 && data_021f54ec[i][j] > 1) {
                func_0209bb68(data_020fa63c);
            }
            data_021f54ec[i][j] = 0;
        }
    }
}
