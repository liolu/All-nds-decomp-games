/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s16 steps;
    s16 bits;
} AllocEntry;

typedef struct {
    s32 unk_00;
    s32 channels;
    s32 unk_08;
    s32 unk_0C;
    s32 bands;
    s32 bound;
    AllocEntry (*table)[64];
} FrameInfo;

extern s32 func_02048bb8(void *, s32);

void func_020459c0(void *reader, FrameInfo *info, s32 (*allocation)[32]) {
    s32 i;
    s32 j;
    s32 bands              = info->bands;
    s32 channels           = info->channels;
    s32 bound              = info->bound;
    AllocEntry(*table)[64] = info->table;

    for (i = 0; i < bound; i++) {
        for (j = 0; j < channels; j++) {
            allocation[j][i] = func_02048bb8(reader, table[i][0].bits);
        }
    }
    for (i = bound; i < bands; i++) {
        allocation[0][i] = allocation[1][i] = func_02048bb8(reader, table[i][0].bits);
    }
    for (i = bands; i < 32; i++) {
        for (j = 0; j < channels; j++) {
            allocation[j][i] = 0;
        }
    }
}
